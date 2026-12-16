<!-- index_readmes.py -->

# libbluetooth_service.so · ARM:LE:32:v8 · 4e382c837a13 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,326 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 16 · 已判定 0 · 待运行验证 16

建议从 0x37ac4 → 0x37e7c → 0x37eb4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x35cbc–0x47cd8](#range-0) · [0x47d10–0x4ee50](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x35cbc](0x35cbc.c) | `_DT_INIT` | 将调用转交给 FUN\_000370e4，不传入参数。 | 已注释 | — |
| [0x35cdc](0x35cdc.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>` | 通过过程链接表转发对 std::vector::\_M\_range\_insert 的调用。 | 已注释 | — |
| [0x35ce8](0x35ce8.c) | `<EXTERNAL>::service_utils::MessageQueue::MessageQueue` | 通过过程链接表转发对 service\_utils::MessageQueue::MessageQueue 的调用。 | 已注释 | — |
| [0x35cf4](0x35cf4.c) | `android::sp<spbt::BpBlueToothCallbackImpl>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x35d00](0x35d00.c) | `spbt::BlueToothCallBackHandle::setMicMuteStatus` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::setMicMuteStatus 的调用。 | 已注释 | — |
| [0x35d0c](0x35d0c.c) | `<EXTERNAL>::android::RefBase::incStrong` | 通过过程链接表转发对 android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x35d18](0x35d18.c) | `android::wp<android::IBinder::DeathRecipient>::~wp` | 通过过程链接表转发对 android::wp::\~wp 的调用。 | 已注释 | — |
| [0x35d24](0x35d24.c) | `spbt::BlueToothCallBackHandle::btSrv_isDiscovering` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv\_isDiscovering 的调用。 | 已注释 | — |
| [0x35d30](0x35d30.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x35d3c](0x35d3c.c) | `spbt::IBlueTooth::asInterface` | 通过过程链接表转发对 spbt::IBlueTooth::asInterface 的调用。 | 已注释 | — |
| [0x35d48](0x35d48.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 通过过程链接表转发对 spbt::BlueToothDataReceiverItf::\~BlueToothDataReceiverItf 的调用。 | 已注释 | — |
| [0x35d64](0x35d64.c) | `spbt::AutoConnectDevice::btSrv_getAutoConnConfig` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_getAutoConnConfig 的调用。 | 已注释 | — |
| [0x35d70](0x35d70.c) | `spbt::BtDenyListEventHadnlder::getDenyConnection` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::getDenyConnection 的调用。 | 已注释 | — |
| [0x35d7c](0x35d7c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x35d88](0x35d88.c) | `BTPhone_create` | 通过过程链接表转发对 BTPhone\_create 的调用。 | 已注释 | — |
| [0x35d94](0x35d94.c) | `spbt::ChannelUnit::getDataReceiver` | 通过过程链接表转发对 spbt::ChannelUnit::getDataReceiver 的调用。 | 已注释 | — |
| [0x35da0](0x35da0.c) | `android::sp<android::IBinder>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x35dac](0x35dac.c) | `<EXTERNAL>::strzcmp16` | 通过过程链接表转发对 strzcmp16 的调用。 | 已注释 | — |
| [0x35db8](0x35db8.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x35dc4](0x35dc4.c) | `BTCall_dump` | 通过过程链接表转发对 BTCall\_dump 的调用。 | 已注释 | — |
| [0x35dd0](0x35dd0.c) | `spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice` | 通过过程链接表转发对 spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice 的调用。 | 已注释 | — |
| [0x35ddc](0x35ddc.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x35dec](0x35dec.c) | `<EXTERNAL>::BT_GL_MutexUnlock` | 通过过程链接表转发对 BT\_GL\_MutexUnlock 的调用。 | 已注释 | — |
| [0x35df8](0x35df8.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_hangupCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_hangupCall 的调用。 | 已注释 | — |
| [0x35e04](0x35e04.c) | `spbt::BlueToothCallbackQueue::pendEventBTServiceCbk` | 通过过程链接表转发对 spbt::BlueToothCallbackQueue::pendEventBTServiceCbk 的调用。 | 已注释 | — |
| [0x35e10](0x35e10.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x35e1c](0x35e1c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_holdCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_holdCall 的调用。 | 已注释 | — |
| [0x35e28](0x35e28.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x35e34](0x35e34.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::erase[abi:cxx11]` | 通过过程链接表转发对 std::\_Rb\_tree::erase\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x35e40](0x35e40.c) | `<EXTERNAL>::service_utils::MessageQueue::sendMessageDelayed` | 通过过程链接表转发对 service\_utils::MessageQueue::sendMessageDelayed 的调用。 | 已注释 | — |
| [0x35e4c](0x35e4c.c) | `<EXTERNAL>::std::_Rb_tree_rebalance_for_erase` | 通过过程链接表转发对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 已注释 | — |
| [0x35e58](0x35e58.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 通过过程链接表转发对 spbt::BlueToothDataReceiverServer::\~BlueToothDataReceiverServer 的调用。 | 已注释 | — |
| [0x35e64](0x35e64.c) | `BTCall_resetCall` | 通过过程链接表转发对 BTCall\_resetCall 的调用。 | 已注释 | — |
| [0x35e70](0x35e70.c) | `spbt::AutoConnectDevice::setAutoConnectSpecific` | 通过过程链接表转发对 spbt::AutoConnectDevice::setAutoConnectSpecific 的调用。 | 已注释 | — |
| [0x35e9c](0x35e9c.c) | `<EXTERNAL>::android::Parcel::writeInterfaceToken` | 通过过程链接表转发对 android::Parcel::writeInterfaceToken 的调用。 | 已注释 | — |
| [0x35ea8](0x35ea8.c) | `spbt::BlueTooth::getCallbackBpByKey` | 通过过程链接表转发对 spbt::BlueTooth::getCallbackBpByKey 的调用。 | 已注释 | — |
| [0x35eb4](0x35eb4.c) | `spbt::RfcommFilterEventHandler::getInstance` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::getInstance 的调用。 | 已注释 | — |
| [0x35ed0](0x35ed0.c) | `spbt::PreTreatmentEvent::BTRfcommCbk` | 通过过程链接表转发对 spbt::PreTreatmentEvent::BTRfcommCbk 的调用。 | 已注释 | — |
| [0x35edc](0x35edc.c) | `BTPhone_updateCievCallHeldStatusChange` | 通过过程链接表转发对 BTPhone\_updateCievCallHeldStatusChange 的调用。 | 已注释 | — |
| [0x35ee8](0x35ee8.c) | `android::sp<spbt::BnBlueToothDataReceiver>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x35ef4](0x35ef4.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x35f00](0x35f00.c) | `spbt::BtDenyListEventHadnlder::getInstance` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::getInstance 的调用。 | 已注释 | — |
| [0x35f0c](0x35f0c.c) | `<EXTERNAL>::android::Parcel::writeInt32` | 通过过程链接表转发对 android::Parcel::writeInt32 的调用。 | 已注释 | — |
| [0x35f18](0x35f18.c) | `spbt::AutoConnectDevice::setAutoConnectAllBonded` | 通过过程链接表转发对 spbt::AutoConnectDevice::setAutoConnectAllBonded 的调用。 | 已注释 | — |
| [0x35f24](0x35f24.c) | `<EXTERNAL>::BTSrv_getLocalBtName` | 通过过程链接表转发对 BTSrv\_getLocalBtName 的调用。 | 已注释 | — |
| [0x35f30](0x35f30.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x35f3c](0x35f3c.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x35f48](0x35f48.c) | `spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost` | 通过过程链接表转发对 spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost 的调用。 | 已注释 | — |
| [0x35f54](0x35f54.c) | `<EXTERNAL>::android::RefBase::createWeak` | 通过过程链接表转发对 android::RefBase::createWeak 的调用。 | 已注释 | — |
| [0x35f60](0x35f60.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x35f6c](0x35f6c.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 通过过程链接表转发对 spbt::BlueToothDataReceiverItf::\~BlueToothDataReceiverItf 的调用。 | 已注释 | — |
| [0x35f78](0x35f78.c) | `spbt::AutoConnectDevice::getInstance` | 通过过程链接表转发对 spbt::AutoConnectDevice::getInstance 的调用。 | 已注释 | — |
| [0x35f84](0x35f84.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_acceptCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_acceptCall 的调用。 | 已注释 | — |
| [0x35f90](0x35f90.c) | `<EXTERNAL>::android::Parcel::~Parcel` | 通过过程链接表转发对 android::Parcel::\~Parcel 的调用。 | 已注释 | — |
| [0x35f9c](0x35f9c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x35fa8](0x35fa8.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x35fb4](0x35fb4.c) | `spbt::BtRemoveBond::setBtBondedRemovingStatus` | 通过过程链接表转发对 spbt::BtRemoveBond::setBtBondedRemovingStatus 的调用。 | 已注释 | — |
| [0x35fc0](0x35fc0.c) | `spbt::BlueTooth::AddTimer` | 通过过程链接表转发对 spbt::BlueTooth::AddTimer 的调用。 | 已注释 | — |
| [0x35fcc](0x35fcc.c) | `<EXTERNAL>::android::RefBase::weakref_type::attemptIncStrong` | 通过过程链接表转发对 android::RefBase::weakref\_type::attemptIncStrong 的调用。 | 已注释 | — |
| [0x35fd8](0x35fd8.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_toggleHandsfree` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_toggleHandsfree 的调用。 | 已注释 | — |
| [0x36004](0x36004.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36010](0x36010.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>` | 通过过程链接表转发对 std::vector::emplace\_back 的调用。 | 已注释 | — |
| [0x3601c](0x3601c.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x36038](0x36038.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x36044](0x36044.c) | `spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath` | 通过过程链接表转发对 spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath 的调用。 | 已注释 | — |
| [0x36050](0x36050.c) | `spbt::BtRemoveBond::setMaxPairedDevice` | 通过过程链接表转发对 spbt::BtRemoveBond::setMaxPairedDevice 的调用。 | 已注释 | — |
| [0x3605c](0x3605c.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x36068](0x36068.c) | `BTCall_clearInfo` | 通过过程链接表转发对 BTCall\_clearInfo 的调用。 | 已注释 | — |
| [0x36074](0x36074.c) | `spbt::ProfileConnectManager::ProfileConnectManager` | 通过过程链接表转发对 spbt::ProfileConnectManager::ProfileConnectManager 的调用。 | 已注释 | — |
| [0x36080](0x36080.c) | `<EXTERNAL>::BT_GL_MutexLock` | 通过过程链接表转发对 BT\_GL\_MutexLock 的调用。 | 已注释 | — |
| [0x3609c](0x3609c.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BnBlueToothDataReceiver::\~BnBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x360ac](0x360ac.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>` | 通过过程链接表转发对 std::\_\_copy\_move::\_\_copy\_m 的调用。 | 已注释 | — |
| [0x360b8](0x360b8.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 通过过程链接表转发对 spbt::IBlueToothCallback::\~IBlueToothCallback 的调用。 | 已注释 | — |
| [0x360c4](0x360c4.c) | `spbt::IBlueTooth::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueTooth::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x360c8](0x360c8.c) | `spbt::IBlueTooth::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueTooth::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x360e4](0x360e4.c) | `<EXTERNAL>::BT_GL_MutexDelete` | 通过过程链接表转发对 BT\_GL\_MutexDelete 的调用。 | 已注释 | — |
| [0x360f0](0x360f0.c) | `spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler` | 通过过程链接表转发对 spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler 的调用。 | 已注释 | — |
| [0x3610c](0x3610c.c) | `std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36118](0x36118.c) | `android::sp<spbt::ChannelUnit>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36124](0x36124.c) | `std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::_M_realloc_insert<spbt::BTServiceEvent_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36130](0x36130.c) | `BTPhonebookParser_getParserBuf` | 通过过程链接表转发对 BTPhonebookParser\_getParserBuf 的调用。 | 已注释 | — |
| [0x3613c](0x3613c.c) | `spbt::IBlueToothDataReceiver::IBlueToothDataReceiver` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::IBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36148](0x36148.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 通过过程链接表转发对 spbt::BpBlueTooth::\~BpBlueTooth 的调用。 | 已注释 | — |
| [0x36154](0x36154.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::\~IBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36160](0x36160.c) | `<EXTERNAL>::sem_getvalue` | 通过过程链接表转发对 sem\_getvalue 的调用。 | 已注释 | — |
| [0x3616c](0x3616c.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x36178](0x36178.c) | `spbt::BlueToothServerToApplicationEventHandler::getInstance` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 已注释 | — |
| [0x36184](0x36184.c) | `BTPhonebookParser_vCardParser` | 通过过程链接表转发对 BTPhonebookParser\_vCardParser 的调用。 | 已注释 | — |
| [0x36190](0x36190.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x3619c](0x3619c.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x361a8](0x361a8.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x361b8](0x361b8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x361c8](0x361c8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x361d4](0x361d4.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_emplace_unique<std::pair<int,int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x361e0](0x361e0.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_copy 的调用。 | 已注释 | — |
| [0x361ec](0x361ec.c) | `spbt::BtRemoveBond::getInstance` | 通过过程链接表转发对 spbt::BtRemoveBond::getInstance 的调用。 | 已注释 | — |
| [0x361f8](0x361f8.c) | `spbt::BTUTF8CharCheck::isUTF8_2_HEAD` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::isUTF8\_2\_HEAD 的调用。 | 已注释 | — |
| [0x36204](0x36204.c) | `BTPhone_sm_do_sm` | 通过过程链接表转发对 BTPhone\_sm\_do\_sm 的调用。 | 已注释 | — |
| [0x36210](0x36210.c) | `spbt::AutoConnectDevice::setAutoConnectFirstBonded` | 通过过程链接表转发对 spbt::AutoConnectDevice::setAutoConnectFirstBonded 的调用。 | 已注释 | — |
| [0x3621c](0x3621c.c) | `spbt::BtRemoveBond::isBtBondedRemoving` | 通过过程链接表转发对 spbt::BtRemoveBond::isBtBondedRemoving 的调用。 | 已注释 | — |
| [0x36228](0x36228.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x36244](0x36244.c) | `std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::_M_realloc_insert<_DeviceProfileConnectInform_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36250](0x36250.c) | `spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x3626c](0x3626c.c) | `spbt::ChannelUnit::operator==` | 通过过程链接表转发对 spbt::ChannelUnit::operator== 的调用。 | 已注释 | — |
| [0x36278](0x36278.c) | `<EXTERNAL>::BTSrv_getLocalBtAddr` | 通过过程链接表转发对 BTSrv\_getLocalBtAddr 的调用。 | 已注释 | — |
| [0x36294](0x36294.c) | `std::__equal<true>::equal<unsigned_char>` | 通过过程链接表转发对 std::\_\_equal::equal 的调用。 | 已注释 | — |
| [0x362a0](0x362a0.c) | `android::sp<spbt::ChannelUnit>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362ac](0x362ac.c) | `android::sp<service_utils::MessageQueue>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362b8](0x362b8.c) | `android::sp<android::MessageHandler>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362c4](0x362c4.c) | `<EXTERNAL>::android::IInterface::~IInterface` | 通过过程链接表转发对 android::IInterface::\~IInterface 的调用。 | 已注释 | — |
| [0x362d0](0x362d0.c) | `<EXTERNAL>::android::defaultServiceManager` | 通过过程链接表转发对 android::defaultServiceManager 的调用。 | 已注释 | — |
| [0x362ec](0x362ec.c) | `android::sp<spbt::BlueToothDataReceiverItf>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362f8](0x362f8.c) | `BTPhone_init` | 通过过程链接表转发对 BTPhone\_init 的调用。 | 已注释 | — |
| [0x36304](0x36304.c) | `spbt::BlueToothDataReceiverServer::connectBlueToothService` | 通过过程链接表转发对 spbt::BlueToothDataReceiverServer::connectBlueToothService 的调用。 | 已注释 | — |
| [0x36310](0x36310.c) | `spbt::ChannelUnit::~ChannelUnit` | 通过过程链接表转发对 spbt::ChannelUnit::\~ChannelUnit 的调用。 | 已注释 | — |
| [0x3631c](0x3631c.c) | `<EXTERNAL>::BTSrv_connect` | 通过过程链接表转发对 BTSrv\_connect 的调用。 | 已注释 | — |
| [0x36328](0x36328.c) | `spbt::IBlueTooth::~IBlueTooth` | 通过过程链接表转发对 spbt::IBlueTooth::\~IBlueTooth 的调用。 | 已注释 | — |
| [0x36354](0x36354.c) | `spbt::BlueToothServerToApplicationEventHandler::establishCallback` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::establishCallback 的调用。 | 已注释 | — |
| [0x36360](0x36360.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x3637c](0x3637c.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x3638c](0x3638c.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x36398](0x36398.c) | `spbt::IBlueToothCallback::asInterface` | 通过过程链接表转发对 spbt::IBlueToothCallback::asInterface 的调用。 | 已注释 | — |
| [0x363a4](0x363a4.c) | `BTPhone_updateClcc` | 通过过程链接表转发对 BTPhone\_updateClcc 的调用。 | 已注释 | — |
| [0x363b0](0x363b0.c) | `<EXTERNAL>::BT_GL_Free` | 通过过程链接表转发对 BT\_GL\_Free 的调用。 | 已注释 | — |
| [0x363bc](0x363bc.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::clear` | 通过过程链接表转发对 std::\_Rb\_tree::clear 的调用。 | 已注释 | — |
| [0x363c8](0x363c8.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::\~BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x363d4](0x363d4.c) | `android::BpInterface<spbt::IBlueToothCallback>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x363e0](0x363e0.c) | `spbt::BlueToothCallBackHandle::btSrv_getState` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv\_getState 的调用。 | 已注释 | — |
| [0x363ec](0x363ec.c) | `<EXTERNAL>::android::Parcel::read` | 通过过程链接表转发对 android::Parcel::read 的调用。 | 已注释 | — |
| [0x363f8](0x363f8.c) | `spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex` | 通过过程链接表转发对 spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex 的调用。 | 已注释 | — |
| [0x36404](0x36404.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x36410](0x36410.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x3641c](0x3641c.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x36428](0x36428.c) | `BTPhone_deinit` | 通过过程链接表转发对 BTPhone\_deinit 的调用。 | 已注释 | — |
| [0x36434](0x36434.c) | `<EXTERNAL>::android::BBinder::BBinder` | 通过过程链接表转发对 android::BBinder::BBinder 的调用。 | 已注释 | — |
| [0x36440](0x36440.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x3644c](0x3644c.c) | `<EXTERNAL>::BT_GL_Malloc` | 通过过程链接表转发对 BT\_GL\_Malloc 的调用。 | 已注释 | — |
| [0x36458](0x36458.c) | `std::__lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>` | 通过过程链接表转发对 std::\_\_lexicographical\_compare::\_\_lc 的调用。 | 已注释 | — |
| [0x36468](0x36468.c) | `spbt::BlueTooth::DeleteTimer` | 通过过程链接表转发对 spbt::BlueTooth::DeleteTimer 的调用。 | 已注释 | — |
| [0x36474](0x36474.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x36484](0x36484.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x36490](0x36490.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x3649c](0x3649c.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::\~BluetoothDataReceiverClient 的调用。 | 已注释 | — |
| [0x364a8](0x364a8.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::erase[abi:cxx11]` | 通过过程链接表转发对 std::\_Rb\_tree::erase\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x364b4](0x364b4.c) | `<EXTERNAL>::android::Parcel::readInt32` | 通过过程链接表转发对 android::Parcel::readInt32 的调用。 | 已注释 | — |
| [0x364c0](0x364c0.c) | `spbt::BlueToothCallBackHandle::btSrv_getScanMode` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv\_getScanMode 的调用。 | 已注释 | — |
| [0x364cc](0x364cc.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x364d8](0x364d8.c) | `<EXTERNAL>::android::String16::~String16` | 通过过程链接表转发对 android::String16::\~String16 的调用。 | 已注释 | — |
| [0x364e4](0x364e4.c) | `spbt::BlueToothCallBackHandle::setIsBtOffToTurnON` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::setIsBtOffToTurnON 的调用。 | 已注释 | — |
| [0x364f0](0x364f0.c) | `spbt::BlueToothCallBackHandle::BlueToothCallBackHandle` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::BlueToothCallBackHandle 的调用。 | 已注释 | — |
| [0x364fc](0x364fc.c) | `BTCall_clone` | 通过过程链接表转发对 BTCall\_clone 的调用。 | 已注释 | — |
| [0x36508](0x36508.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_copy 的调用。 | 已注释 | — |
| [0x36514](0x36514.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x36520](0x36520.c) | `android::sp<spbt::BTApplicationDeathRecipient>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x3652c](0x3652c.c) | `BTPhone_updateClccFinished` | 通过过程链接表转发对 BTPhone\_updateClccFinished 的调用。 | 已注释 | — |
| [0x36538](0x36538.c) | `spbt::IBlueToothDataReceiver::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x3653c](0x3653c.c) | `spbt::IBlueToothDataReceiver::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x3654c](0x3654c.c) | `<EXTERNAL>::BTSrv_removeBond` | 通过过程链接表转发对 BTSrv\_removeBond 的调用。 | 已注释 | — |
| [0x36558](0x36558.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x36564](0x36564.c) | `BTCall_updateByCiev` | 通过过程链接表转发对 BTCall\_updateByCiev 的调用。 | 已注释 | — |
| [0x36570](0x36570.c) | `spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex` | 通过过程链接表转发对 spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex 的调用。 | 已注释 | — |
| [0x3657c](0x3657c.c) | `spbt::BTUTF8CharCheck::changeUTF8CharEndToValid` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::changeUTF8CharEndToValid 的调用。 | 已注释 | — |
| [0x36588](0x36588.c) | `BTCall_init` | 通过过程链接表转发对 BTCall\_init 的调用。 | 已注释 | — |
| [0x36594](0x36594.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x365a0](0x365a0.c) | `BTCall_setDirection` | 通过过程链接表转发对 BTCall\_setDirection 的调用。 | 已注释 | — |
| [0x365ac](0x365ac.c) | `BTPhone_sm_getState` | 通过过程链接表转发对 BTPhone\_sm\_getState 的调用。 | 已注释 | — |
| [0x365c8](0x365c8.c) | `android::sp<android::IInterface>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x365d4](0x365d4.c) | `android::BpInterface<spbt::IBlueTooth>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x365e0](0x365e0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x365ec](0x365ec.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BpBlueToothDataReceiver::\~BpBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x365f8](0x365f8.c) | `android::sp<spbt::IBlueTooth>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36604](0x36604.c) | `<EXTERNAL>::android::Parcel::write` | 通过过程链接表转发对 android::Parcel::write 的调用。 | 已注释 | — |
| [0x36610](0x36610.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x3661c](0x3661c.c) | `std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x36628](0x36628.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x36634](0x36634.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x36640](0x36640.c) | `<EXTERNAL>::android::IInterface::IInterface` | 通过过程链接表转发对 android::IInterface::IInterface 的调用。 | 已注释 | — |
| [0x3664c](0x3664c.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36658](0x36658.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x36664](0x36664.c) | `spbt::BTUTF8CharCheck::isUTF8_3_HEAD` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::isUTF8\_3\_HEAD 的调用。 | 已注释 | — |
| [0x36670](0x36670.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x3667c](0x3667c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_PressDtmf` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_PressDtmf 的调用。 | 已注释 | — |
| [0x36688](0x36688.c) | `BTCall_addCallNumber` | 通过过程链接表转发对 BTCall\_addCallNumber 的调用。 | 已注释 | — |
| [0x36694](0x36694.c) | `spbt::BlueToothCallBackHandle::BTServiceCbkHandle` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::BTServiceCbkHandle 的调用。 | 已注释 | — |
| [0x366a0](0x366a0.c) | `<EXTERNAL>::__cxa_guard_abort` | 通过过程链接表转发对 \_\_cxa\_guard\_abort 的调用。 | 已注释 | — |
| [0x366ac](0x366ac.c) | `spbt::BtPhoneCallStatus::getInstance` | 通过过程链接表转发对 spbt::BtPhoneCallStatus::getInstance 的调用。 | 已注释 | — |
| [0x366b8](0x366b8.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::swap` | 通过过程链接表转发对 std::\_Rb\_tree::swap 的调用。 | 已注释 | — |
| [0x366c4](0x366c4.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x366d0](0x366d0.c) | `spbt::AutoConnectDevice::btSrv_setMaxPairDeviceNumber` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_setMaxPairDeviceNumber 的调用。 | 已注释 | — |
| [0x366dc](0x366dc.c) | `spbt::BlueToothCallBackHandle::btAddrIsExistInVec` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btAddrIsExistInVec 的调用。 | 已注释 | — |
| [0x366e8](0x366e8.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x366f4](0x366f4.c) | `spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl` | 通过过程链接表转发对 spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl 的调用。 | 已注释 | — |
| [0x36700](0x36700.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x3670c](0x3670c.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x36718](0x36718.c) | `spbt::BtRemoveBond::btSrv_removeBond` | 通过过程链接表转发对 spbt::BtRemoveBond::btSrv\_removeBond 的调用。 | 已注释 | — |
| [0x36734](0x36734.c) | `<EXTERNAL>::alarm` | 通过过程链接表转发对 alarm 的调用。 | 已注释 | — |
| [0x36750](0x36750.c) | `spbt::AutoConnectDevice::connectFisrtDevice` | 通过过程链接表转发对 spbt::AutoConnectDevice::connectFisrtDevice 的调用。 | 已注释 | — |
| [0x3677c](0x3677c.c) | `BTPhone_updateCievCallStatusChange` | 通过过程链接表转发对 BTPhone\_updateCievCallStatusChange 的调用。 | 已注释 | — |
| [0x36788](0x36788.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x36794](0x36794.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x367b0](0x367b0.c) | `spbt::BlueToothServerToApplicationEventHandler::releaseCallback` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::releaseCallback 的调用。 | 已注释 | — |
| [0x367bc](0x367bc.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x367c8](0x367c8.c) | `spbt::BluetoothDataReceiverClient::findChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::findChannel 的调用。 | 已注释 | — |
| [0x367d4](0x367d4.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x367e0](0x367e0.c) | `BTPhonebookParser_atDataParser` | 通过过程链接表转发对 BTPhonebookParser\_atDataParser 的调用。 | 已注释 | — |
| [0x367ec](0x367ec.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 通过过程链接表转发对 spbt::BlueToothRfcommDataReceiver::\~BlueToothRfcommDataReceiver 的调用。 | 已注释 | — |
| [0x367f8](0x367f8.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus` | 通过过程链接表转发对 spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus 的调用。 | 已注释 | — |
| [0x36804](0x36804.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr\_bondCallBack 的调用。 | 已注释 | — |
| [0x36810](0x36810.c) | `BTPhonebookParser_init` | 通过过程链接表转发对 BTPhonebookParser\_init 的调用。 | 已注释 | — |
| [0x3681c](0x3681c.c) | `android::sp<spbt::IBlueToothDataReceiver>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36828](0x36828.c) | `android::sp<spbt::BTApplicationDeathRecipient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36834](0x36834.c) | `<EXTERNAL>::android::BpRefBase::BpRefBase` | 通过过程链接表转发对 android::BpRefBase::BpRefBase 的调用。 | 已注释 | — |
| [0x36840](0x36840.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 通过过程链接表转发对 spbt::BnBlueTooth::\~BnBlueTooth 的调用。 | 已注释 | — |
| [0x3684c](0x3684c.c) | `spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer` | 通过过程链接表转发对 spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer 的调用。 | 已注释 | — |
| [0x36858](0x36858.c) | `spbt::BpBlueTooth::BpBlueTooth` | 通过过程链接表转发对 spbt::BpBlueTooth::BpBlueTooth 的调用。 | 已注释 | — |
| [0x36864](0x36864.c) | `spbt::ChannelUnit::clearPort` | 通过过程链接表转发对 spbt::ChannelUnit::clearPort 的调用。 | 已注释 | — |
| [0x36870](0x36870.c) | `spbt::BtScanTimeout::getInstance` | 通过过程链接表转发对 spbt::BtScanTimeout::getInstance 的调用。 | 已注释 | — |
| [0x3687c](0x3687c.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>` | 通过过程链接表转发对 std::vector::insert 的调用。 | 已注释 | — |
| [0x36888](0x36888.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x36894](0x36894.c) | `spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList 的调用。 | 已注释 | — |
| [0x368a0](0x368a0.c) | `spbt::BlueTooth::BlueTooth` | 通过过程链接表转发对 spbt::BlueTooth::BlueTooth 的调用。 | 已注释 | — |
| [0x368ac](0x368ac.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x368b8](0x368b8.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x368c4](0x368c4.c) | `<EXTERNAL>::android::IInterface::asBinder` | 通过过程链接表转发对 android::IInterface::asBinder 的调用。 | 已注释 | — |
| [0x368d0](0x368d0.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x368ec](0x368ec.c) | `<EXTERNAL>::android::RefBase::~RefBase` | 通过过程链接表转发对 android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x368f8](0x368f8.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr\_unbondCallBackByKey 的调用。 | 已注释 | — |
| [0x36914](0x36914.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36920](0x36920.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_equal 的调用。 | 已注释 | — |
| [0x3692c](0x3692c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_rejectCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_rejectCall 的调用。 | 已注释 | — |
| [0x36938](0x36938.c) | `spbt::BlueTooth::~BlueTooth` | 通过过程链接表转发对 spbt::BlueTooth::\~BlueTooth 的调用。 | 已注释 | — |
| [0x36944](0x36944.c) | `<EXTERNAL>::android::Parcel::Parcel` | 通过过程链接表转发对 android::Parcel::Parcel 的调用。 | 已注释 | — |
| [0x36950](0x36950.c) | `spbt::BlueToothCallbackQueue::BlueToothCallbackQueue` | 通过过程链接表转发对 spbt::BlueToothCallbackQueue::BlueToothCallbackQueue 的调用。 | 已注释 | — |
| [0x3695c](0x3695c.c) | `spbt::ChannelUnit::operator==` | 通过过程链接表转发对 spbt::ChannelUnit::operator== 的调用。 | 已注释 | — |
| [0x36968](0x36968.c) | `spbt::AutoConnectDevice::btSrv_setAutoConnConfig` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_setAutoConnConfig 的调用。 | 已注释 | — |
| [0x36974](0x36974.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::clear` | 通过过程链接表转发对 std::\_Rb\_tree::clear 的调用。 | 已注释 | — |
| [0x36980](0x36980.c) | `std::_Rb_tree_header::_Rb_tree_header` | 通过过程链接表转发对 std::\_Rb\_tree\_header::\_Rb\_tree\_header 的调用。 | 已注释 | — |
| [0x3698c](0x3698c.c) | `spbt::IBlueToothDataReceiver::asInterface` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::asInterface 的调用。 | 已注释 | — |
| [0x36998](0x36998.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x369a4](0x369a4.c) | `<EXTERNAL>::BTSrv_disconnect` | 通过过程链接表转发对 BTSrv\_disconnect 的调用。 | 已注释 | — |
| [0x369b0](0x369b0.c) | `spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk 的调用。 | 已注释 | — |
| [0x369bc](0x369bc.c) | `BTCall_deinit` | 通过过程链接表转发对 BTCall\_deinit 的调用。 | 已注释 | — |
| [0x369c8](0x369c8.c) | `spbt::RfcommFilterEventHandler::getUUidFromEvent` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::getUUidFromEvent 的调用。 | 已注释 | — |
| [0x369d8](0x369d8.c) | `spbt::AutoConnectDevice::btSrv_startAutoConnection` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_startAutoConnection 的调用。 | 已注释 | — |
| [0x369e4](0x369e4.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey 的调用。 | 已注释 | — |
| [0x369f0](0x369f0.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\_Rb\_tree 的调用。 | 已注释 | — |
| [0x369fc](0x369fc.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x36a08](0x36a08.c) | `BTCall_setStatus` | 通过过程链接表转发对 BTCall\_setStatus 的调用。 | 已注释 | — |
| [0x36a14](0x36a14.c) | `spbt::ProfileConnectManager::init` | 通过过程链接表转发对 spbt::ProfileConnectManager::init 的调用。 | 已注释 | — |
| [0x36a20](0x36a20.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr\_unbondCallBack 的调用。 | 已注释 | — |
| [0x36a2c](0x36a2c.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36a38](0x36a38.c) | `spbt::BlueToothCallBackHandle::getInstance` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::getInstance 的调用。 | 已注释 | — |
| [0x36a44](0x36a44.c) | `<EXTERNAL>::android::RefBase::RefBase` | 通过过程链接表转发对 android::RefBase::RefBase 的调用。 | 已注释 | — |
| [0x36a50](0x36a50.c) | `<EXTERNAL>::spbt::BlueToothOperationFactory::createOperate` | 通过过程链接表转发对 spbt::BlueToothOperationFactory::createOperate 的调用。 | 已注释 | — |
| [0x36a6c](0x36a6c.c) | `spbt::AutoConnectDevice::isDeviceConnectConfigProfile` | 通过过程链接表转发对 spbt::AutoConnectDevice::isDeviceConnectConfigProfile 的调用。 | 已注释 | — |
| [0x36a78](0x36a78.c) | `<EXTERNAL>::android::Parcel::readStrongBinder` | 通过过程链接表转发对 android::Parcel::readStrongBinder 的调用。 | 已注释 | — |
| [0x36a84](0x36a84.c) | `<EXTERNAL>::sem_timedwait` | 通过过程链接表转发对 sem\_timedwait 的调用。 | 已注释 | — |
| [0x36a90](0x36a90.c) | `spbt::IBlueTooth::IBlueTooth` | 通过过程链接表转发对 spbt::IBlueTooth::IBlueTooth 的调用。 | 已注释 | — |
| [0x36a9c](0x36a9c.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::\~BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x36ab8](0x36ab8.c) | `BTPhone_updateCievCallSetupStatusChange` | 通过过程链接表转发对 BTPhone\_updateCievCallSetupStatusChange 的调用。 | 已注释 | — |
| [0x36ad4](0x36ad4.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x36ae0](0x36ae0.c) | `spbt::ChannelUnit::operator==` | 通过过程链接表转发对 spbt::ChannelUnit::operator== 的调用。 | 已注释 | — |
| [0x36aec](0x36aec.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x36af8](0x36af8.c) | `std::operator<` | 通过过程链接表转发对 std::operator&lt; 的调用。 | 已注释 | — |
| [0x36b14](0x36b14.c) | `spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient` | 通过过程链接表转发对 spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient 的调用。 | 已注释 | — |
| [0x36b20](0x36b20.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 通过过程链接表转发对 spbt::IBlueToothCallback::\~IBlueToothCallback 的调用。 | 已注释 | — |
| [0x36b2c](0x36b2c.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x36b38](0x36b38.c) | `<EXTERNAL>::std::__throw_logic_error` | 通过过程链接表转发对 std::\_\_throw\_logic\_error 的调用。 | 已注释 | — |
| [0x36b44](0x36b44.c) | `BTPhone_sm_init` | 通过过程链接表转发对 BTPhone\_sm\_init 的调用。 | 已注释 | — |
| [0x36b60](0x36b60.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x36b6c](0x36b6c.c) | `spbt::AutoConnectDevice::isDeviceConnectNumberFull` | 通过过程链接表转发对 spbt::AutoConnectDevice::isDeviceConnectNumberFull 的调用。 | 已注释 | — |
| [0x36b78](0x36b78.c) | `spbt::IBlueToothCallback::IBlueToothCallback` | 通过过程链接表转发对 spbt::IBlueToothCallback::IBlueToothCallback 的调用。 | 已注释 | — |
| [0x36b84](0x36b84.c) | `<EXTERNAL>::android::BBinder::~BBinder` | 通过过程链接表转发对 android::BBinder::\~BBinder 的调用。 | 已注释 | — |
| [0x36b90](0x36b90.c) | `spbt::ChannelUnit::ChannelUnit` | 通过过程链接表转发对 spbt::ChannelUnit::ChannelUnit 的调用。 | 已注释 | — |
| [0x36b9c](0x36b9c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_dial` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_dial 的调用。 | 已注释 | — |
| [0x36ba8](0x36ba8.c) | `std::__cxx11::string::_M_construct<char_const*>` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_construct 的调用。 | 已注释 | — |
| [0x36bb4](0x36bb4.c) | `spbt::BtDenyListEventHadnlder::cleanDenyConnection` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::cleanDenyConnection 的调用。 | 已注释 | — |
| [0x36bc0](0x36bc0.c) | `BTCall_setConferenceCall` | 通过过程链接表转发对 BTCall\_setConferenceCall 的调用。 | 已注释 | — |
| [0x36bdc](0x36bdc.c) | `<EXTERNAL>::BT_GL_MutexCreate` | 通过过程链接表转发对 BT\_GL\_MutexCreate 的调用。 | 已注释 | — |
| [0x36be8](0x36be8.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x36bf4](0x36bf4.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::erase` | 通过过程链接表转发对 std::\_Rb\_tree::erase 的调用。 | 已注释 | — |
| [0x36c00](0x36c00.c) | `spbt::ProfileConnectManager::getInstance` | 通过过程链接表转发对 spbt::ProfileConnectManager::getInstance 的调用。 | 已注释 | — |
| [0x36c0c](0x36c0c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36c18](0x36c18.c) | `std::__cxx11::_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::_M_clear` | 通过过程链接表转发对 std::\_\_cxx11::\_List\_base::\_M\_clear 的调用。 | 已注释 | — |
| [0x36c24](0x36c24.c) | `spbt::BluetoothDataReceiverClient::findChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::findChannel 的调用。 | 已注释 | — |
| [0x36c30](0x36c30.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::~_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\~\_Rb\_tree 的调用。 | 已注释 | — |
| [0x36c3c](0x36c3c.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x36c48](0x36c48.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x36c54](0x36c54.c) | `<EXTERNAL>::android::BpRefBase::~BpRefBase` | 通过过程链接表转发对 android::BpRefBase::\~BpRefBase 的调用。 | 已注释 | — |
| [0x36c60](0x36c60.c) | `std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::_M_realloc_insert<spbt::_BTAddr_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36c7c](0x36c7c.c) | `spbt::BnBlueTooth::BnBlueTooth` | 通过过程链接表转发对 spbt::BnBlueTooth::BnBlueTooth 的调用。 | 已注释 | — |
| [0x36c88](0x36c88.c) | `android::BnInterface<spbt::IBlueTooth>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x36c94](0x36c94.c) | `<EXTERNAL>::__cxa_throw_bad_array_new_length` | 通过过程链接表转发对 \_\_cxa\_throw\_bad\_array\_new\_length 的调用。 | 已注释 | — |
| [0x36ca0](0x36ca0.c) | `spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver` | 通过过程链接表转发对 spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver 的调用。 | 已注释 | — |
| [0x36cac](0x36cac.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordRfcommStatus` | 通过过程链接表转发对 spbt::ProfileConnectManager::BTRfcommCbkRecordRfcommStatus 的调用。 | 已注释 | — |
| [0x36cb8](0x36cb8.c) | `spbt::ProfileConnectManager::isNoneProfileConnected` | 通过过程链接表转发对 spbt::ProfileConnectManager::isNoneProfileConnected 的调用。 | 已注释 | — |
| [0x36cd4](0x36cd4.c) | `<EXTERNAL>::android::Parcel::checkInterface` | 通过过程链接表转发对 android::Parcel::checkInterface 的调用。 | 已注释 | — |
| [0x36ce0](0x36ce0.c) | `spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList` | 通过过程链接表转发对 spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList 的调用。 | 已注释 | — |
| [0x36cec](0x36cec.c) | `spbt::ProfileConnectManager::getHandleByUUidAndAddress` | 通过过程链接表转发对 spbt::ProfileConnectManager::getHandleByUUidAndAddress 的调用。 | 已注释 | — |
| [0x36cf8](0x36cf8.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 通过过程链接表转发对 spbt::BlueToothDataReceiverDeath::\~BlueToothDataReceiverDeath 的调用。 | 已注释 | — |
| [0x36d04](0x36d04.c) | `BTPhone_destroy` | 通过过程链接表转发对 BTPhone\_destroy 的调用。 | 已注释 | — |
| [0x36d10](0x36d10.c) | `spbt::RfcommFilterEventHandler::findUUidBondCallBACK` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::findUUidBondCallBACK 的调用。 | 已注释 | — |
| [0x36d1c](0x36d1c.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36d28](0x36d28.c) | `android::sp<spbt::IBlueToothCallback>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36d34](0x36d34.c) | `<EXTERNAL>::android::RefBase::weakref_type::decWeak` | 通过过程链接表转发对 android::RefBase::weakref\_type::decWeak 的调用。 | 已注释 | — |
| [0x36d40](0x36d40.c) | `spbt::BluetoothDataReceiverClient::freeChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::freeChannel 的调用。 | 已注释 | — |
| [0x36d4c](0x36d4c.c) | `spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36d58](0x36d58.c) | `spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr 的调用。 | 已注释 | — |
| [0x36d64](0x36d64.c) | `BTPhone_sm_deinit` | 通过过程链接表转发对 BTPhone\_sm\_deinit 的调用。 | 已注释 | — |
| [0x36d70](0x36d70.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::~_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\~\_Rb\_tree 的调用。 | 已注释 | — |
| [0x36d8c](0x36d8c.c) | `<EXTERNAL>::android::BBinder::onTransact` | 通过过程链接表转发对 android::BBinder::onTransact 的调用。 | 已注释 | — |
| [0x36d98](0x36d98.c) | `std::__cxx11::list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::erase` | 通过过程链接表转发对 std::\_\_cxx11::list::erase 的调用。 | 已注释 | — |
| [0x36da4](0x36da4.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 通过过程链接表转发对 spbt::BpBlueToothCallbackImpl::\~BpBlueToothCallbackImpl 的调用。 | 已注释 | — |
| [0x36db0](0x36db0.c) | `spbt::BTUTF8CharCheck::BTAudioCbk` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::BTAudioCbk 的调用。 | 已注释 | — |
| [0x36dbc](0x36dbc.c) | `android::sp<spbt::IBlueToothDataReceiver>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36dc8](0x36dc8.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x36dd4](0x36dd4.c) | `spbt::BtScanTimeout::btSrv_getDiscoverableTimeout` | 通过过程链接表转发对 spbt::BtScanTimeout::btSrv\_getDiscoverableTimeout 的调用。 | 已注释 | — |
| [0x36de0](0x36de0.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x36dec](0x36dec.c) | `spbt::BtDenyListEventHadnlder::setDenyConnection` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::setDenyConnection 的调用。 | 已注释 | — |
| [0x36df8](0x36df8.c) | `spbt::ChannelUnit::setPort` | 通过过程链接表转发对 spbt::ChannelUnit::setPort 的调用。 | 已注释 | — |
| [0x36e04](0x36e04.c) | `spbt::BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost` | 通过过程链接表转发对 spbt::BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost 的调用。 | 已注释 | — |
| [0x36e10](0x36e10.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 通过过程链接表转发对 spbt::BnBlueTooth::\~BnBlueTooth 的调用。 | 已注释 | — |
| [0x36e1c](0x36e1c.c) | `android::sp<android::IServiceManager>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36e28](0x36e28.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::\~IBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36e34](0x36e34.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x36e40](0x36e40.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x36e4c](0x36e4c.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::erase[abi:cxx11]` | 通过过程链接表转发对 std::\_Rb\_tree::erase\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x36e58](0x36e58.c) | `android::sp<spbt::BlueToothDataReceiverDeath>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36e74](0x36e74.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x36e80](0x36e80.c) | `spbt::BluetoothDataReceiverClient::isAllocateChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::isAllocateChannel 的调用。 | 已注释 | — |
| [0x36e8c](0x36e8c.c) | `spbt::ProfileConnectManager::btSrv_getConnectionState` | 通过过程链接表转发对 spbt::ProfileConnectManager::btSrv\_getConnectionState 的调用。 | 已注释 | — |
| [0x36e98](0x36e98.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x36ea4](0x36ea4.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x36ec0](0x36ec0.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 通过过程链接表转发对 spbt::BTApplicationDeathRecipient::\~BTApplicationDeathRecipient 的调用。 | 已注释 | — |
| [0x36ecc](0x36ecc.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 通过过程链接表转发对 spbt::BTCBKQueueMsgHandler::\~BTCBKQueueMsgHandler 的调用。 | 已注释 | — |
| [0x36ed8](0x36ed8.c) | `android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36ee4](0x36ee4.c) | `android::sp<spbt::IBlueToothCallback>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36ef0](0x36ef0.c) | `<EXTERNAL>::service_utils::MessageQueue::start` | 通过过程链接表转发对 service\_utils::MessageQueue::start 的调用。 | 已注释 | — |
| [0x36efc](0x36efc.c) | `spbt::BTUTF8CharCheck::isUTF8_4_HEAD` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::isUTF8\_4\_HEAD 的调用。 | 已注释 | — |
| [0x36f08](0x36f08.c) | `spbt::IBlueToothCallback::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueToothCallback::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x36f14](0x36f14.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBp` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::getCallbackBp 的调用。 | 已注释 | — |
| [0x36f20](0x36f20.c) | `spbt::BtScanTimeout::btSrv_setDiscoverableTimeout` | 通过过程链接表转发对 spbt::BtScanTimeout::btSrv\_setDiscoverableTimeout 的调用。 | 已注释 | — |
| [0x36f2c](0x36f2c.c) | `android::sp<spbt::BluetoothDataReceiverClient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36f38](0x36f38.c) | `spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar 的调用。 | 已注释 | — |
| [0x36f44](0x36f44.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len` | 通过过程链接表转发对 std::vector::\_M\_check\_len 的调用。 | 已注释 | — |
| [0x36f50](0x36f50.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x36f5c](0x36f5c.c) | `spbt::AutoConnectDroppedDevice::getInstance` | 通过过程链接表转发对 spbt::AutoConnectDroppedDevice::getInstance 的调用。 | 已注释 | — |
| [0x36f6c](0x36f6c.c) | `spbt::AutoConnectDevice::btSrv_stopAutoConnection` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_stopAutoConnection 的调用。 | 已注释 | — |
| [0x36f88](0x36f88.c) | `bt_phone_send_mgr_msg` | 通过过程链接表转发对 bt\_phone\_send\_mgr\_msg 的调用。 | 已注释 | — |
| [0x36f94](0x36f94.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_create\_storage 的调用。 | 已注释 | — |
| [0x36fa0](0x36fa0.c) | `spbt::IBlueTooth::~IBlueTooth` | 通过过程链接表转发对 spbt::IBlueTooth::\~IBlueTooth 的调用。 | 已注释 | — |
| [0x36fac](0x36fac.c) | `android::sp<spbt::BlueToothRfcommDataReceiver>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36fb8](0x36fb8.c) | `spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey 的调用。 | 已注释 | — |
| [0x36fc4](0x36fc4.c) | `spbt::BlueToothCallBackHandle::getMicMuteStatus` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::getMicMuteStatus 的调用。 | 已注释 | — |
| [0x36fd0](0x36fd0.c) | `spbt::ProfileConnectManager::getHandleByAddressAndIndex` | 通过过程链接表转发对 spbt::ProfileConnectManager::getHandleByAddressAndIndex 的调用。 | 已注释 | — |
| [0x36ff0](0x36ff0.c) | `entry` | 实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、\_\_aeabi\_atexit，使用字符串 "com.sunplus.IBlueToothDataReceiver"，并访问全局量 DAT\_0006b7c0。 | 已确认（静态）、重点复核 | — |
| [0x37030](0x37030.c) | `_INIT_2` | 实现 \_INIT\_2：初始化全局对象并登记析构回调；调用 android::String16::String16、\_\_aeabi\_atexit，使用字符串 "com.sunplus.IBlueToothCallback"，并访问全局量 DAT\_0006b7c0。 | 已确认（静态）、重点复核 | — |
| [0x37070](0x37070.c) | `_INIT_3` | 实现 \_INIT\_3：初始化全局对象并登记析构回调；调用 \_\_aeabi\_atexit，操作全局量 DAT\_0006ba88、DAT\_0006ba8c。 | 已确认（静态）、重点复核 | — |
| [0x370a4](0x370a4.c) | `_INIT_4` | 实现 \_INIT\_4：初始化全局对象并登记析构回调；调用 android::String16::String16、\_\_aeabi\_atexit，使用字符串 "com.sunplus.IBlueTooth"，并访问全局量 DAT\_0006b7c0。 | 已确认（静态）、重点复核 | — |
| [0x370e4](0x370e4.c) | `FUN_000370e4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x37108](0x37108.c) | `FUN_00037108` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x37134](0x37134.c) | `FUN_00037134` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x37168](0x37168.c) | `_FINI_0` | ELF 退出清理，0x6b7d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x36f50 调用 \_\_cxa\_finalize，再调用 0x37108 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x371a8](0x371a8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x371ac](0x371ac.c) | `spbt::BnBlueToothDataReceiver::sendData` | 当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。 | 已注释 | — |
| [0x371b0](0x371b0.c) | `spbt::IBlueToothDataReceiver::getInterfaceDescriptor` | IBlueToothDataReceiver：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x371cc](0x371cc.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x371d0](0x371d0.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x371d4](0x371d4.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor` | 将调用转交给 spbt::IBlueToothDataReceiver::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x371d8](0x371d8.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x371e0](0x371e0.c) | `spbt::BnBlueToothDataReceiver::onTransact` | BnBlueToothDataReceiver：处理 Transact 事件。 | 已注释 | — |
| [0x373b8](0x373b8.c) | `spbt::BnBlueToothDataReceiver::onTransact` | BnBlueToothDataReceiver：处理 Transact 事件。 | 已注释 | — |
| [0x373c0](0x373c0.c) | `FUN_000373c0` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x373f0](0x373f0.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x37448](0x37448.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x37450](0x37450.c) | `spbt::BpBlueToothDataReceiver::sendRfcommConnect` | BpBlueToothDataReceiver：发送 RfcommConnect。 | 已注释 | — |
| [0x374dc](0x374dc.c) | `spbt::BpBlueToothDataReceiver::sendRfcommDisconnect` | BpBlueToothDataReceiver：发送 RfcommDisconnect。 | 已注释 | — |
| [0x37566](0x37566.c) | `spbt::BpBlueToothDataReceiver::sendRfcommData` | BpBlueToothDataReceiver：发送 RfcommData。 | 已注释 | — |
| [0x375dc](0x375dc.c) | `spbt::BpBlueToothDataReceiver::sendData` | BpBlueToothDataReceiver：发送 数据。 | 已注释 | — |
| [0x376ac](0x376ac.c) | `spbt::IBlueToothDataReceiver::IBlueToothDataReceiver` | 构造 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x376c8](0x376c8.c) | `spbt::IBlueToothDataReceiver::IBlueToothDataReceiver` | 构造 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37744](0x37744.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x377c0](0x377c0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377c8](0x377c8.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377d0](0x377d0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377e0](0x377e0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377e6](0x377e6.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377fa](0x377fa.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x3780a](0x3780a.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x37810](0x37810.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37818](0x37818.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x3782a](0x3782a.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x3783e](0x3783e.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37850](0x37850.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x3788c](0x3788c.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x37950](0x37950.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37958](0x37958.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37960](0x37960.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37970](0x37970.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37976](0x37976.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3798a](0x3798a.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3799a](0x3799a.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x379a0](0x379a0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x379e0](0x379e0.c) | `spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver` | 构造 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37a34](0x37a34.c) | `spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver` | 构造 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37a54](0x37a54.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x37aa8](0x37aa8.c) | `android::sp<android::IInterface>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x37ac4](0x37ac4.c) | `spbt::IBlueToothDataReceiver::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 spbt::IBlueToothDataReceiver::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37b8c](0x37b8c.c) | `android::sp<spbt::BlueToothDataReceiverItf>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x37ba8](0x37ba8.c) | `spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver` | 构造 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cb0](0x37cb0.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cb8](0x37cb8.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cc0](0x37cc0.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cd2](0x37cd2.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cda](0x37cda.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cee](0x37cee.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37d00](0x37d00.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37d08](0x37d08.c) | `spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver` | 构造 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37db8](0x37db8.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dc0](0x37dc0.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dc6](0x37dc6.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dd6](0x37dd6.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dea](0x37dea.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37df0](0x37df0.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37e00](0x37e00.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37e08](0x37e08.c) | `android::BnInterface<spbt::IBlueTooth>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x37e0c](0x37e0c.c) | `spbt::BlueTooth::registerBTCallback` | BlueTooth：注册 BTCallback。 | 已注释 | — |
| [0x37e44](0x37e44.c) | `spbt::BlueTooth::unregisterBTCallback` | BlueTooth：注销 BTCallback。 | 已注释 | — |
| [0x37e7c](0x37e7c.c) | `spbt::BlueTooth::btSrv_startAutoConnectionAddr` | 实现 btSrv\_startAutoConnectionAddr：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrv\_startAutoConnectionAddr、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37eb4](0x37eb4.c) | `spbt::BlueTooth::btSrv_setBondedDevice` | 实现 btSrv\_setBondedDevice：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setBondedDevice、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37eec](0x37eec.c) | `spbt::BlueTooth::btSrv_enable_ex` | 实现 btSrv\_enable\_ex：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrv\_enable\_ex、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37f24](0x37f24.c) | `spbt::BlueTooth::btSrv_isScoAudioOn` | 实现 btSrv\_isScoAudioOn：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrv\_isScoAudioOn、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37f5c](0x37f5c.c) | `spbt::BlueTooth::btSrv_isA2dpInOn` | 实现 btSrv\_isA2dpInOn：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrv\_isA2dpInOn、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37f94](0x37f94.c) | `spbt::BlueTooth::btSrv_isA2dpOutOn` | 实现 btSrv\_isA2dpOutOn：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrv\_isA2dpOutOn、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37fcc](0x37fcc.c) | `spbt::BlueTooth::btSrv_setPinReply` | 实现 btSrv\_setPinReply：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setPinReply、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38004](0x38004.c) | `spbt::BlueTooth::btSrv_setLocalPin` | 实现 btSrv\_setLocalPin：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setLocalPin、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3803c](0x3803c.c) | `spbt::BlueTooth::btSrv_getLocalPin` | 实现 btSrv\_getLocalPin：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getLocalPin、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38074](0x38074.c) | `spbt::BlueTooth::btSrv_setPairingConfirmation` | 实现 btSrv\_setPairingConfirmation：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setPairingConfirmation、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x380ac](0x380ac.c) | `spbt::BlueTooth::btSrv_setPairMode` | 实现 btSrv\_setPairMode：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setPairMode、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x380e4](0x380e4.c) | `spbt::BlueTooth::btSrv_userReset` | 实现 btSrv\_userReset：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_userReset、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3811c](0x3811c.c) | `spbt::BlueTooth::btSrv_factoryReset` | 实现 btSrv\_factoryReset：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_factoryReset、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38154](0x38154.c) | `spbt::BlueTooth::btSrv_setDutMode` | 实现 btSrv\_setDutMode：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setDutMode、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3818c](0x3818c.c) | `spbt::BlueTooth::btSrv_setLocalUuid` | 实现 btSrv\_setLocalUuid：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setLocalUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x381c4](0x381c4.c) | `spbt::BlueTooth::btSrv_getDeviceUuid` | 实现 btSrv\_getDeviceUuid：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getDeviceUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x381fc](0x381fc.c) | `spbt::BlueTooth::btSrv_getVersion` | 实现 btSrv\_getVersion：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getVersion、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38234](0x38234.c) | `spbt::BlueTooth::btSrv_regSdpRfcommUuid` | 实现 btSrv\_regSdpRfcommUuid：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_regSdpRfcommUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3826c](0x3826c.c) | `spbt::BlueTooth::btSrv_unregSdpRfcommUuid` | 实现 btSrv\_unregSdpRfcommUuid：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_unregSdpRfcommUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x382a4](0x382a4.c) | `spbt::BlueTooth::btSrv_getLocalOobData` | 实现 btSrv\_getLocalOobData：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getLocalOobData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x382dc](0x382dc.c) | `spbt::BlueTooth::btSrv_getPhoneCurrentTime` | 实现 btSrv\_getPhoneCurrentTime：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getPhoneCurrentTime、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38314](0x38314.c) | `spbt::BlueTooth::btSrv_GattregGattUuid` | 实现 btSrv\_GattregGattUuid：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_GattregGattUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3834c](0x3834c.c) | `spbt::BlueTooth::btSrv_GattunregGattUuid` | 实现 btSrv\_GattunregGattUuid：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_GattunregGattUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38384](0x38384.c) | `spbt::BlueTooth::btSrv_GattaddPrimaryService` | 实现 btSrv\_GattaddPrimaryService：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_GattaddPrimaryService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x383bc](0x383bc.c) | `spbt::BlueTooth::btSrv_GattaddCharacService` | 实现 btSrv\_GattaddCharacService：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_GattaddCharacService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x383f4](0x383f4.c) | `spbt::BlueTooth::btSrv_GattaddDescripService` | 实现 btSrv\_GattaddDescripService：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_GattaddDescripService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3842c](0x3842c.c) | `spbt::BlueTooth::btSrv_GattaddAllService` | 实现 btSrv\_GattaddAllService：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_GattaddAllService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38464](0x38464.c) | `spbt::BlueTooth::btSrv_GattWriteData` | 实现 btSrv\_GattWriteData：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_GattWriteData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3849c](0x3849c.c) | `spbt::BlueTooth::btSrv_GattDisconnect` | 实现 btSrv\_GattDisconnect：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_GattDisconnect、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x384d4](0x384d4.c) | `spbt::BlueTooth::btSrv_GattSetEventMask` | 实现 btSrv\_GattSetEventMask：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_GattSetEventMask、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3850c](0x3850c.c) | `spbt::BlueTooth::btSrvTest_txInit` | 实现 btSrvTest\_txInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrvTest\_txInit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38544](0x38544.c) | `spbt::BlueTooth::btSrvTest_rxInit` | 实现 btSrvTest\_rxInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrvTest\_rxInit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3857c](0x3857c.c) | `spbt::BlueTooth::btSrvTest_vcoInit` | 实现 btSrvTest\_vcoInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrvTest\_vcoInit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x385b4](0x385b4.c) | `spbt::BlueTooth::btSrvTest_setHop` | 实现 btSrvTest\_setHop：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_setHop、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x385ec](0x385ec.c) | `spbt::BlueTooth::btSrvTest_setEdrType` | 实现 btSrvTest\_setEdrType：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_setEdrType、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38624](0x38624.c) | `spbt::BlueTooth::btSrvTest_setTransMode` | 实现 btSrvTest\_setTransMode：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_setTransMode、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3865c](0x3865c.c) | `spbt::BlueTooth::btSrvTest_setPattern` | 实现 btSrvTest\_setPattern：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_setPattern、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38694](0x38694.c) | `spbt::BlueTooth::btSrvTest_sendPackagedCmd` | 实现 btSrvTest\_sendPackagedCmd：设置、写入或发送数据；调用 spbt::BlueTooth::btSrvTest\_sendPackagedCmd、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x386cc](0x386cc.c) | `spbt::BlueTooth::btSrvTest_setTxPackageType` | 实现 btSrvTest\_setTxPackageType：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_setTxPackageType、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38704](0x38704.c) | `spbt::BlueTooth::btSrvTest_vcoSwitchHop` | 实现 btSrvTest\_vcoSwitchHop：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_vcoSwitchHop、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3873c](0x3873c.c) | `spbt::BlueTooth::btSrvTest_reset` | 实现 btSrvTest\_reset：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrvTest\_reset、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38774](0x38774.c) | `spbt::BlueTooth::btSrvTest_setTxPowerLeavel` | 实现 btSrvTest\_setTxPowerLeavel：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_setTxPowerLeavel、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x387ac](0x387ac.c) | `spbt::BlueTooth::btSrvTest_pcInit` | 实现 btSrvTest\_pcInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrvTest\_pcInit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x387e4](0x387e4.c) | `spbt::BlueTooth::btSrvTest_setPower` | 实现 btSrvTest\_setPower：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_setPower、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3881c](0x3881c.c) | `spbt::BlueTooth::btSrvTest_micLoopback` | 实现 btSrvTest\_micLoopback：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrvTest\_micLoopback、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38854](0x38854.c) | `spbt::BlueTooth::btSrvTest_pcDeinit` | 实现 btSrvTest\_pcDeinit：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrvTest\_pcDeinit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3888c](0x3888c.c) | `spbt::BlueTooth::btPhoneMgr_isCallProgressing` | 实现 btPhoneMgr\_isCallProgressing：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btPhoneMgr\_isCallProgressing、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x388c4](0x388c4.c) | `spbt::BlueTooth::btPhoneMgr_isPhonebookDownloading` | 实现 btPhoneMgr\_isPhonebookDownloading：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btPhoneMgr\_isPhonebookDownloading、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x388fc](0x388fc.c) | `spbt::BlueTooth::btPhoneMgr_isHistoryDownloading` | 实现 btPhoneMgr\_isHistoryDownloading：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btPhoneMgr\_isHistoryDownloading、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38934](0x38934.c) | `spbt::BlueTooth::btPhoneMgr_getIncomingCallPhone` | 实现 btPhoneMgr\_getIncomingCallPhone：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_getIncomingCallPhone、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3896c](0x3896c.c) | `spbt::BlueTooth::btPhoneMgr_getOutgoingCallPhone` | 实现 btPhoneMgr\_getOutgoingCallPhone：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_getOutgoingCallPhone、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x389a4](0x389a4.c) | `spbt::BlueTooth::btPhoneMgr_getProgressCallPhone` | 实现 btPhoneMgr\_getProgressCallPhone：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_getProgressCallPhone、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x389dc](0x389dc.c) | `spbt::BlueTooth::btPhoneMgr_getIncomingCallNum` | 实现 btPhoneMgr\_getIncomingCallNum：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_getIncomingCallNum、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38a14](0x38a14.c) | `spbt::BlueTooth::btPhoneMgr_getOutgoingCallNum` | 实现 btPhoneMgr\_getOutgoingCallNum：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_getOutgoingCallNum、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38a4c](0x38a4c.c) | `spbt::BlueTooth::btPhoneMgr_allowHfpAudio` | 实现 btPhoneMgr\_allowHfpAudio：处理相关业务逻辑；调用 spbt::BlueTooth::btPhoneMgr\_allowHfpAudio、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38a84](0x38a84.c) | `spbt::BlueTooth::btPhoneMgr_disallowHfpAudio` | 实现 btPhoneMgr\_disallowHfpAudio：处理相关业务逻辑；调用 spbt::BlueTooth::btPhoneMgr\_disallowHfpAudio、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38abc](0x38abc.c) | `spbt::BlueTooth::btPhoneMgr_setRingtone` | 实现 btPhoneMgr\_setRingtone：设置、写入或发送数据；调用 spbt::BlueTooth::btPhoneMgr\_setRingtone、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38af4](0x38af4.c) | `spbt::BlueTooth::btPhoneMgr_clearRingtone` | 实现 btPhoneMgr\_clearRingtone：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btPhoneMgr\_clearRingtone、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38b2c](0x38b2c.c) | `spbt::BlueTooth::btPhoneMgr_setPlayRingtoneMode` | 实现 btPhoneMgr\_setPlayRingtoneMode：设置、写入或发送数据；调用 spbt::BlueTooth::btPhoneMgr\_setPlayRingtoneMode、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38b64](0x38b64.c) | `spbt::BlueTooth::btPhoneMgr_setSpkVol` | 实现 btPhoneMgr\_setSpkVol：设置、写入或发送数据；调用 spbt::BlueTooth::btPhoneMgr\_setSpkVol、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38b9c](0x38b9c.c) | `spbt::BlueTooth::btPhoneMgr_SendATCmd_ClCC` | 实现 btPhoneMgr\_SendATCmd\_ClCC：设置、写入或发送数据；调用 spbt::BlueTooth::btPhoneMgr\_SendATCmd\_ClCC、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38bd4](0x38bd4.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate` | 实现 btPhoneMgr\_BTPhone\_getScoSamplingRate：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_getScoSamplingRate、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c0c](0x38c0c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getVRStatus` | 实现 btPhoneMgr\_BTPhone\_getVRStatus：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_getVRStatus、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c44](0x38c44.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_loadHistoryLogData` | 实现 btPhoneMgr\_BTPhonebook\_loadHistoryLogData：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_BTPhonebook\_loadHistoryLogData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c7c](0x38c7c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly` | 实现 btPhoneMgr\_BTPhonebook\_reloadPhonebookDataDirectly：处理相关业务逻辑；调用 spbt::BlueTooth::btPhoneMgr\_BTPhonebook\_reloadPhonebookDataDirectly、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38cb4](0x38cb4.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook` | 实现 btPhoneMgr\_BTPhonebook\_cancelReloadPhonebook：处理相关业务逻辑；调用 spbt::BlueTooth::btPhoneMgr\_BTPhonebook\_cancelReloadPhonebook、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38cec](0x38cec.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_pullVcardList` | 实现 btPhoneMgr\_BTPhonebook\_pullVcardList：处理相关业务逻辑；调用 spbt::BlueTooth::btPhoneMgr\_BTPhonebook\_pullVcardList、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d24](0x38d24.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_init` | 实现 btPhoneMgr\_pbap\_test\_init：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btPhoneMgr\_pbap\_test\_init、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d5c](0x38d5c.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_deinit` | 实现 btPhoneMgr\_pbap\_test\_deinit：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btPhoneMgr\_pbap\_test\_deinit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d94](0x38d94.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_connect` | 实现 btPhoneMgr\_pbap\_test\_connect：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btPhoneMgr\_pbap\_test\_connect、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38dcc](0x38dcc.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_disconnect` | 实现 btPhoneMgr\_pbap\_test\_disconnect：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btPhoneMgr\_pbap\_test\_disconnect、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38e04](0x38e04.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_getPhoneBook` | 实现 btPhoneMgr\_pbap\_test\_getPhoneBook：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btPhoneMgr\_pbap\_test\_getPhoneBook、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38e3c](0x38e3c.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_setFeature` | 实现 btPhoneMgr\_pbap\_test\_setFeature：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btPhoneMgr\_pbap\_test\_setFeature、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38e74](0x38e74.c) | `spbt::BlueTooth::btAudioMgr_allowAudioIn` | 实现 btAudioMgr\_allowAudioIn：处理相关业务逻辑；调用 spbt::BlueTooth::btAudioMgr\_allowAudioIn、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38eac](0x38eac.c) | `spbt::BlueTooth::btAudioMgr_disallowAudioIn` | 实现 btAudioMgr\_disallowAudioIn：处理相关业务逻辑；调用 spbt::BlueTooth::btAudioMgr\_disallowAudioIn、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ee4](0x38ee4.c) | `spbt::BlueTooth::btAudioMgr_getAudioStatus` | 实现 btAudioMgr\_getAudioStatus：查询、读取或获取所需数据；调用 spbt::BlueTooth::btAudioMgr\_getAudioStatus、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38f1c](0x38f1c.c) | `spbt::BlueTooth::btAudioMgr_isDeviceAudioOccupied` | 实现 btAudioMgr\_isDeviceAudioOccupied：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btAudioMgr\_isDeviceAudioOccupied、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38f54](0x38f54.c) | `spbt::BlueTooth::btAudioMgr_getA2dpSampleRate` | 实现 btAudioMgr\_getA2dpSampleRate：查询、读取或获取所需数据；调用 spbt::BlueTooth::btAudioMgr\_getA2dpSampleRate、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38f8c](0x38f8c.c) | `spbt::BlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported` | 实现 btAudioMgr\_isAvrcp14BrowsingChanelSupported：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btAudioMgr\_isAvrcp14BrowsingChanelSupported、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38fc4](0x38fc4.c) | `spbt::BlueTooth::btAudioMgr_getAvrcpVersion` | 实现 btAudioMgr\_getAvrcpVersion：查询、读取或获取所需数据；调用 spbt::BlueTooth::btAudioMgr\_getAvrcpVersion、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ffc](0x38ffc.c) | `spbt::BlueTooth::btAudioMgr_listPlayerSettingValidValues` | 实现 btAudioMgr\_listPlayerSettingValidValues：处理相关业务逻辑；调用 spbt::BlueTooth::btAudioMgr\_listPlayerSettingValidValues、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39034](0x39034.c) | `spbt::BlueTooth::btAudioMgr_setAVRCPCoverPath` | 实现 btAudioMgr\_setAVRCPCoverPath：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_setAVRCPCoverPath、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3906c](0x3906c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_sendAvrcpPassThroughCommand` | 实现 btAudioMgr\_SendCmd\_sendAvrcpPassThroughCommand：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_sendAvrcpPassThroughCommand、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x390a4](0x390a4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getAvrcpPlayStatus` | 实现 btAudioMgr\_SendCmd\_getAvrcpPlayStatus：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_getAvrcpPlayStatus、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x390dc](0x390dc.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue` | 实现 btAudioMgr\_SendCmd\_getAvrcpPlayerAppSettingValue：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_getAvrcpPlayerAppSettingValue、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39114](0x39114.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue` | 实现 btAudioMgr\_SendCmd\_setAvrcpPlayerAppSettingValue：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_setAvrcpPlayerAppSettingValue、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3914c](0x3914c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getAvrcpMusicInfo` | 实现 btAudioMgr\_SendCmd\_getAvrcpMusicInfo：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_getAvrcpMusicInfo、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39184](0x39184.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doNextGroup` | 实现 btAudioMgr\_SendCmd\_doNextGroup：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_doNextGroup、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x391bc](0x391bc.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doPreviousGroup` | 实现 btAudioMgr\_SendCmd\_doPreviousGroup：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_doPreviousGroup、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x391f4](0x391f4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getPlayerInfo` | 实现 btAudioMgr\_SendCmd\_getPlayerInfo：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_getPlayerInfo、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3922c](0x3922c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer` | 实现 btAudioMgr\_SendCmd\_setCurrentPlayer：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_setCurrentPlayer、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39264](0x39264.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doFolderUp` | 实现 btAudioMgr\_SendCmd\_doFolderUp：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_doFolderUp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3929c](0x3929c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doFolderDown` | 实现 btAudioMgr\_SendCmd\_doFolderDown：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_doFolderDown、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x392d4](0x392d4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getFolderInfo` | 实现 btAudioMgr\_SendCmd\_getFolderInfo：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_getFolderInfo、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3930c](0x3930c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doPlayMedia` | 实现 btAudioMgr\_SendCmd\_doPlayMedia：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_doPlayMedia、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39344](0x39344.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doAddMediaToNowPlayingList` | 实现 btAudioMgr\_SendCmd\_doAddMediaToNowPlayingList：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_doAddMediaToNowPlayingList、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3937c](0x3937c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doSearchSong` | 实现 btAudioMgr\_SendCmd\_doSearchSong：查询、读取或获取所需数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_doSearchSong、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x393b4](0x393b4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo` | 实现 btAudioMgr\_SendCmd\_getNowPlayingInfo：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_getNowPlayingInfo、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x393ec](0x393ec.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume` | 实现 btAudioMgr\_SendCmd\_setAbsoluteVolume：设置、写入或发送数据；调用 spbt::BlueTooth::btAudioMgr\_SendCmd\_setAbsoluteVolume、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39424](0x39424.c) | `spbt::BlueTooth::btSppMgr_sendData` | 实现 btSppMgr\_sendData：设置、写入或发送数据；调用 spbt::BlueTooth::btSppMgr\_sendData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3945c](0x3945c.c) | `spbt::BlueTooth::btHidMgr_regDesc` | 实现 btHidMgr\_regDesc：处理相关业务逻辑；调用 spbt::BlueTooth::btHidMgr\_regDesc、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39494](0x39494.c) | `spbt::BlueTooth::btHidMgr_regDesc_ex` | 实现 btHidMgr\_regDesc\_ex：处理相关业务逻辑；调用 spbt::BlueTooth::btHidMgr\_regDesc\_ex、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x394cc](0x394cc.c) | `spbt::BlueTooth::btHidMgr_unregDesc` | 实现 btHidMgr\_unregDesc：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btHidMgr\_unregDesc、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39504](0x39504.c) | `spbt::BlueTooth::btHidMgr_sendHidData` | 实现 btHidMgr\_sendHidData：设置、写入或发送数据；调用 spbt::BlueTooth::btHidMgr\_sendHidData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3953c](0x3953c.c) | `spbt::BlueTooth::btRfcommMgr_regService` | 实现 btRfcommMgr\_regService：处理相关业务逻辑；调用 spbt::BlueTooth::btRfcommMgr\_regService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39574](0x39574.c) | `spbt::BlueTooth::btRfcommMgr_unregService` | 实现 btRfcommMgr\_unregService：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btRfcommMgr\_unregService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x395ac](0x395ac.c) | `spbt::BlueTooth::btRfcommMgr_connectReceiver` | 实现 btRfcommMgr\_connectReceiver：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btRfcommMgr\_connectReceiver、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x395e4](0x395e4.c) | `spbt::BlueTooth::btRfcommMgr_disconnectReceiver` | 实现 btRfcommMgr\_disconnectReceiver：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btRfcommMgr\_disconnectReceiver、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3961c](0x3961c.c) | `spbt::BlueTooth::btRfcommMgr_getLocalProtocolVersion` | 实现 btRfcommMgr\_getLocalProtocolVersion：查询、读取或获取所需数据；调用 spbt::BlueTooth::btRfcommMgr\_getLocalProtocolVersion、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39654](0x39654.c) | `spbt::BlueTooth::btRfcommMgr_connect` | 实现 btRfcommMgr\_connect：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btRfcommMgr\_connect、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3968c](0x3968c.c) | `spbt::BlueTooth::btRfcommMgr_disconnect` | 实现 btRfcommMgr\_disconnect：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btRfcommMgr\_disconnect、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x396c4](0x396c4.c) | `spbt::BlueTooth::btRfcommMgr_sendData` | 实现 btRfcommMgr\_sendData：设置、写入或发送数据；调用 spbt::BlueTooth::btRfcommMgr\_sendData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x396fc](0x396fc.c) | `spbt::BlueTooth::bleGattMgr_regGattUuid` | 实现 bleGattMgr\_regGattUuid：处理相关业务逻辑；调用 spbt::BlueTooth::bleGattMgr\_regGattUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39734](0x39734.c) | `spbt::BlueTooth::bleGattMgr_unregGattUuid` | 实现 bleGattMgr\_unregGattUuid：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::bleGattMgr\_unregGattUuid、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3976c](0x3976c.c) | `spbt::BlueTooth::bleGattMgr_StartDiscovery` | 实现 bleGattMgr\_StartDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleGattMgr\_StartDiscovery、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x397a4](0x397a4.c) | `spbt::BlueTooth::bleGattMgr_CancelDiscovery` | 实现 bleGattMgr\_CancelDiscovery：处理相关业务逻辑；调用 spbt::BlueTooth::bleGattMgr\_CancelDiscovery、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x397dc](0x397dc.c) | `spbt::BlueTooth::bleGattMgr_Connect` | 实现 bleGattMgr\_Connect：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleGattMgr\_Connect、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39814](0x39814.c) | `spbt::BlueTooth::bleGattMgr_Disconnect` | 实现 bleGattMgr\_Disconnect：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::bleGattMgr\_Disconnect、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3984c](0x3984c.c) | `spbt::BlueTooth::bleGattMgr_getConnectionState` | 实现 bleGattMgr\_getConnectionState：查询、读取或获取所需数据；调用 spbt::BlueTooth::bleGattMgr\_getConnectionState、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39884](0x39884.c) | `spbt::BlueTooth::bleGattMgr_WriteData` | 实现 bleGattMgr\_WriteData：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_WriteData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x398bc](0x398bc.c) | `spbt::BlueTooth::bleGattMgr_addPrimaryService` | 实现 bleGattMgr\_addPrimaryService：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_addPrimaryService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x398f4](0x398f4.c) | `spbt::BlueTooth::bleGattMgr_addCharacService` | 实现 bleGattMgr\_addCharacService：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_addCharacService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3992c](0x3992c.c) | `spbt::BlueTooth::bleGattMgr_addDescripService` | 实现 bleGattMgr\_addDescripService：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_addDescripService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39964](0x39964.c) | `spbt::BlueTooth::bleGattMgr_addAllService` | 实现 bleGattMgr\_addAllService：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_addAllService、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3999c](0x3999c.c) | `spbt::BlueTooth::bleGattMgr_SetEventMask` | 实现 bleGattMgr\_SetEventMask：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_SetEventMask、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x399d4](0x399d4.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseData` | 实现 bleGattMgr\_SetAdvertiseData：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_SetAdvertiseData、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a0c](0x39a0c.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseParam` | 实现 bleGattMgr\_SetAdvertiseParam：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_SetAdvertiseParam、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a44](0x39a44.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseStart` | 实现 bleGattMgr\_SetAdvertiseStart：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleGattMgr\_SetAdvertiseStart、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a7c](0x39a7c.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseStop` | 实现 bleGattMgr\_SetAdvertiseStop：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::bleGattMgr\_SetAdvertiseStop、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39ab4](0x39ab4.c) | `spbt::BlueTooth::bleGattMgr_server_send_response` | 实现 bleGattMgr\_server\_send\_response：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr\_server\_send\_response、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39aec](0x39aec.c) | `spbt::BlueTooth::bleInit` | 实现 bleInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleInit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39b24](0x39b24.c) | `spbt::BlueTooth::bleDeinit` | 实现 bleDeinit：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::bleDeinit、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39b5c](0x39b5c.c) | `spbt::BlueTooth::bleSetParam` | 实现 bleSetParam：设置、写入或发送数据；调用 spbt::BlueTooth::bleSetParam、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39b94](0x39b94.c) | `spbt::BlueTooth::bleGetAdvPower` | 实现 bleGetAdvPower：查询、读取或获取所需数据；调用 spbt::BlueTooth::bleGetAdvPower、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39bcc](0x39bcc.c) | `spbt::BlueTooth::bleStartAdv` | 实现 bleStartAdv：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleStartAdv、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39c04](0x39c04.c) | `spbt::BlueTooth::bleStartAdvEx` | 实现 bleStartAdvEx：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleStartAdvEx、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39c3c](0x39c3c.c) | `spbt::BlueTooth::bleStartAdvScanResponse` | 实现 bleStartAdvScanResponse：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::bleStartAdvScanResponse、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39c74](0x39c74.c) | `spbt::BlueTooth::bleStopAdv` | 实现 bleStopAdv：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::bleStopAdv、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39cac](0x39cac.c) | `android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor` | 将调用转交给 spbt::IBlueTooth::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x39cb0](0x39cb0.c) | `android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x39cb8](0x39cb8.c) | `spbt::BlueTooth::btSrv_deinitBTService` | 实现 btSrv\_deinitBTService：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_deinitBTService、\_\_android\_log\_print、BTSrv\_deinitBTService，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39ce8](0x39ce8.c) | `spbt::BlueTooth::btSrv_setScanMode` | 实现 btSrv\_setScanMode：解析输入并执行相应处理流程；调用 spbt::BlueTooth::btSrv\_setScanMode、\_\_android\_log\_print、BTSrv\_setScanMode，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39d20](0x39d20.c) | `spbt::BlueTooth::btSrv_cancelDiscovery` | 实现 btSrv\_cancelDiscovery：处理相关业务逻辑；调用 spbt::BlueTooth::btSrv\_cancelDiscovery、\_\_android\_log\_print、BTSrv\_cancelDiscovery，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39d50](0x39d50.c) | `spbt::BlueTooth::btSrv_startDiscovery` | 实现 btSrv\_startDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrv\_startDiscovery、\_\_android\_log\_print、BTSrv\_startDiscovery，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39d80](0x39d80.c) | `spbt::BlueTooth::btSrv_getRemoteDevicesNum` | 实现 btSrv\_getRemoteDevicesNum：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getRemoteDevicesNum、\_\_android\_log\_print、BTSrv\_getRemoteDevicesNum，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39db4](0x39db4.c) | `spbt::BlueTooth::btSrv_getRemoteDeviceByIndex` | 实现 btSrv\_getRemoteDeviceByIndex：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getRemoteDeviceByIndex、\_\_android\_log\_print、BTSrv\_getRemoteDeviceByIndex，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39dec](0x39dec.c) | `spbt::BlueTooth::btSrv_getLocalBtName` | 实现 btSrv\_getLocalBtName：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getLocalBtName、BTSrv\_getLocalBtName、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，并访问全局量 DAT\_0004feed，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39e34](0x39e34.c) | `spbt::BlueTooth::btSrv_setLocalBtName` | 实现 btSrv\_setLocalBtName：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setLocalBtName、\_\_android\_log\_print、BTSrv\_setLocalBtName，使用字符串 "NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39e78](0x39e78.c) | `spbt::BlueTooth::btSrv_getLocalBtAddr` | 实现 btSrv\_getLocalBtAddr：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getLocalBtAddr、BTSrv\_getLocalBtAddr、\_\_android\_log\_print、pstBtAddr，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39ed0](0x39ed0.c) | `spbt::BlueTooth::btSrv_setLocalBtAddr` | 实现 btSrv\_setLocalBtAddr：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setLocalBtAddr，操作全局量 LAB\_00036760，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39ed8](0x39ed8.c) | `spbt::BlueTooth::btSrv_disable` | 实现 btSrv\_disable：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_disable、\_\_android\_log\_print、BTSrv\_disable，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f08](0x39f08.c) | `spbt::BlueTooth::btSrv_removeBond_lib` | 实现 btSrv\_removeBond\_lib：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_removeBond\_lib、\_\_android\_log\_print、pstBtAddr、BTSrv\_removeBond，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f58](0x39f58.c) | `spbt::BlueTooth::btSrv_connect` | 实现 btSrv\_connect：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_connect、\_\_android\_log\_print、pstBtAddr、BTSrv\_connect、abort，使用字符串 "BlueToothImpl"，并访问全局量 DAT\_0006b7c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a0c8](0x3a0c8.c) | `spbt::BlueTooth::btSrv_clearDenyConnection_lib` | 实现 btSrv\_clearDenyConnection\_lib：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_clearDenyConnection\_lib、\_\_android\_log\_print、pstBtAddr、BTSrv\_clearDenyConnection，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a118](0x3a118.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_dial` | 实现 btPhoneMgr\_BTPhone\_dial：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_dial、\_\_android\_log\_print、pstBtAddr、BTPhoneMgr\_BTPhone\_dial、abort，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a250](0x3a250.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_PressDtmf` | 实现 btPhoneMgr\_BTPhone\_PressDtmf：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_PressDtmf、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_PressDtmf，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a32c](0x3a32c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_acceptCall` | 实现 btPhoneMgr\_BTPhone\_acceptCall：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_acceptCall、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_acceptCall，使用字符串 "\[%s\]\[%s\]\[line is %d\] AssertEqual is not succe…"，并访问全局量 LAB\_0003a35c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a434](0x3a434.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_holdCall` | 实现 btPhoneMgr\_BTPhone\_holdCall：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_holdCall、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_holdCall，使用字符串 "\[%s\]\[%s\]\[line is %d\] AssertEqual is not succe…"，并访问全局量 LAB\_0003a464，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a53c](0x3a53c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_toggleHandsfree` | 实现 btPhoneMgr\_BTPhone\_toggleHandsfree：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_toggleHandsfree、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_toggleHandsfree，使用字符串 "\[%s\]\[%s\]\[line is %d\] AssertEqual is not succe…"，并访问全局量 LAB\_0003a56c，根据条件… | 已确认（静态）、重点复核 | — |
| [0x3a644](0x3a644.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getProgressingCall` | 实现 btPhoneMgr\_BTPhone\_getProgressingCall：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_getProgressingCall、\_\_android\_log\_print、pstBtAddr、FUN\_0003eb14、BT\_GL\_MutexLock，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a698](0x3a698.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getHoldCall` | 实现 btPhoneMgr\_BTPhone\_getHoldCall：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_getHoldCall、\_\_android\_log\_print、pstBtAddr、FUN\_0003eb14、BT\_GL\_MutexLock，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a6ec](0x3a6ec.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getIncomingCall` | 实现 btPhoneMgr\_BTPhone\_getIncomingCall：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_getIncomingCall、\_\_android\_log\_print、pstBtAddr、FUN\_0003eb14、BT\_GL\_MutexLock，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a740](0x3a740.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getOutgoingCall` | 实现 btPhoneMgr\_BTPhone\_getOutgoingCall：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_getOutgoingCall、\_\_android\_log\_print、pstBtAddr、FUN\_0003eb14、BT\_GL\_MutexLock，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a794](0x3a794.c) | `spbt::BlueTooth::btSrv_getBtModuleName` | 实现 btSrv\_getBtModuleName：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_getBtModuleName、\_\_android\_log\_print、abort，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a884](0x3a884.c) | `spbt::BlueTooth::btSrv_getRemoteDevice` | 实现 btSrv\_getRemoteDevice：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_getRemoteDevice、\_\_android\_log\_print、abort、pstBtAddr、BTSrv\_getRemoteDevice，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a90c](0x3a90c.c) | `spbt::BlueTooth::btSrv_createBond` | 实现 btSrv\_createBond：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_createBond、\_\_android\_log\_print、abort、pstBtAddr、BTSrv\_createBond，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a990](0x3a990.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_rejectCall` | 实现 btPhoneMgr\_BTPhone\_rejectCall：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_rejectCall、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_rejectCall，使用字符串 "\[%s\]\[%s\]\[line is %d\] AssertEqual is not succe…"，并访问全局量 LAB\_0003a9c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3aa68](0x3aa68.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_hangupCall` | 实现 btPhoneMgr\_BTPhone\_hangupCall：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_hangupCall、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_hangupCall，使用字符串 "\[%s\]\[%s\]\[line is %d\] AssertEqual is not succe…"，并访问全局量 LAB\_0003aa9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ab40](0x3ab40.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition` | 实现 btPhoneMgr\_BTPhone\_activateVoiceRecognition：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_activateVoiceRecognition、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_activateVoiceRecognition，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3abc4](0x3abc4.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition` | 实现 btPhoneMgr\_BTPhone\_deactivateVoiceRecognition：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr\_BTPhone\_deactivateVoiceRecognition、\_\_android\_log\_print、abort、pstBtAddr、BTPhoneMgr\_BTPhone\_deactivateVoiceRecognition，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ac48](0x3ac48.c) | `FUN_0003ac48` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ac50](0x3ac50.c) | `spbt::AutoConnectDroppedDevice::~AutoConnectDroppedDevice` | 析构 AutoConnectDroppedDevice 对象。 | 已注释 | — |
| [0x3ac74](0x3ac74.c) | `spbt::AutoConnectDevice::~AutoConnectDevice` | 析构 AutoConnectDevice 对象。 | 已注释 | — |
| [0x3ac98](0x3ac98.c) | `android::BnInterface<spbt::IBlueTooth>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x3acf0](0x3acf0.c) | `android::BnInterface<spbt::IBlueTooth>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x3acf8](0x3acf8.c) | `std::_Rb_tree_header::_Rb_tree_header` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x3ad08](0x3ad08.c) | `spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost` | 构造 BlueToothSemWaitAndPost 对象。 | 已注释 | — |
| [0x3ae24](0x3ae24.c) | `spbt::BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost` | 析构 BlueToothSemWaitAndPost 对象。 | 已注释 | — |
| [0x3aee0](0x3aee0.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3aee8](0x3aee8.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3aef0](0x3aef0.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af00](0x3af00.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af06](0x3af06.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af1a](0x3af1a.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af2a](0x3af2a.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af30](0x3af30.c) | `spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler` | 构造 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x3af4c](0x3af4c.c) | `spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler` | 构造 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x3af8c](0x3af8c.c) | `spbt::BlueToothCallBackHandle::getInstance` | BlueToothCallBackHandle：读取 Instance。 | 已注释 | — |
| [0x3aff0](0x3aff0.c) | `spbt::BlueTooth::btSrv_getScanMode` | 实现 btSrv\_getScanMode：解析输入并执行相应处理流程；调用 spbt::BlueTooth::btSrv\_getScanMode、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_getScanMode、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b02c](0x3b02c.c) | `spbt::BlueTooth::btSrv_isEnabled` | 实现 btSrv\_isEnabled：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_isEnabled、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_getState、\_\_android\_log\_print、abort，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b0a8](0x3b0a8.c) | `spbt::BlueTooth::btSrv_isBtOffToTurnON` | 实现 btSrv\_isBtOffToTurnON：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrv\_isBtOffToTurnON、\_\_android\_log\_print、BlueToothCallBackHandle::getInstance、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BlueToothI… | 已确认（静态）、重点复核 | — |
| [0x3b0e0](0x3b0e0.c) | `spbt::BlueTooth::btSrv_isRemoteDeviceAclConnected` | 实现 btSrv\_isRemoteDeviceAclConnected：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrv\_isRemoteDeviceAclConnected、\_\_android\_log\_print、BlueToothCallBackHandle::getInstance、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothCallBackHandle::btAddrIsExistInVec，使… | 已确认（静态）、重点复核 | — |
| [0x3b11c](0x3b11c.c) | `spbt::BlueTooth::btSrv_isDiscovering` | 实现 btSrv\_isDiscovering：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrv\_isDiscovering、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_isDiscovering、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b158](0x3b158.c) | `spbt::BlueTooth::btSrv_getState` | 实现 btSrv\_getState：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getState、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_getState、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b194](0x3b194.c) | `spbt::BlueTooth::btSrv_enable` | 实现 btSrv\_enable：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrv\_enable、\_\_android\_log\_print、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::setIsBtOffToTurnON、BTSrv\_enable，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b1d4](0x3b1d4.c) | `spbt::BlueTooth::btPhoneMgr_muteMic` | 实现 btPhoneMgr\_muteMic：处理相关业务逻辑；调用 spbt::BlueTooth::btPhoneMgr\_muteMic、\_\_android\_log\_print、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::setMicMuteStatus，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b210](0x3b210.c) | `spbt::BlueTooth::btPhoneMgr_isMicMute` | 实现 btPhoneMgr\_isMicMute：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btPhoneMgr\_isMicMute、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::getMicMuteStatus、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b24c](0x3b24c.c) | `spbt::AutoConnectDevice::getInstance` | AutoConnectDevice：读取 Instance。 | 已注释 | — |
| [0x3b2d0](0x3b2d0.c) | `spbt::BlueTooth::btSrv_startAutoConnection` | 实现 btSrv\_startAutoConnection：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrv\_startAutoConnection、\_\_android\_log\_print、AutoConnectDevice::getInstance、AutoConnectDevice::btSrv\_startAutoConnection，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b304](0x3b304.c) | `spbt::BlueTooth::btSrv_stopAutoConnection` | 实现 btSrv\_stopAutoConnection：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_stopAutoConnection、\_\_android\_log\_print、AutoConnectDevice::getInstance、AutoConnectDevice::btSrv\_stopAutoConnection，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b338](0x3b338.c) | `spbt::BlueTooth::btSrv_setAutoConnConfig` | 实现 btSrv\_setAutoConnConfig：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setAutoConnConfig、\_\_android\_log\_print、AutoConnectDevice::getInstance、AutoConnectDevice::btSrv\_setAutoConnConfig，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b394](0x3b394.c) | `spbt::BlueTooth::btSrv_getAutoConnConfig` | 实现 btSrv\_getAutoConnConfig：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getAutoConnConfig、\_\_android\_log\_print、AutoConnectDevice::getInstance、AutoConnectDevice::btSrv\_getAutoConnConfig，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b3cc](0x3b3cc.c) | `spbt::AutoConnectDroppedDevice::getInstance` | AutoConnectDroppedDevice：读取 Instance。 | 已注释 | — |
| [0x3b43c](0x3b43c.c) | `spbt::BlueTooth::btSrv_setDropAutoConnectionSwitch` | 实现 btSrv\_setDropAutoConnectionSwitch：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setDropAutoConnectionSwitch、\_\_android\_log\_print、AutoConnectDroppedDevice::getInstance，使用字符串 "BlueToothImpl"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b470](0x3b470.c) | `spbt::BlueTooth::btSrv_setDroppedDeviceStopProfileFlag` | 实现 btSrv\_setDroppedDeviceStopProfileFlag：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_setDroppedDeviceStopProfileFlag、\_\_android\_log\_print、AutoConnectDroppedDevice::getInstance，使用字符串 "BlueToothImpl"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b4a4](0x3b4a4.c) | `spbt::BlueTooth::btSrv_stopDroppedAutoConnection` | 实现 btSrv\_stopDroppedAutoConnection：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_stopDroppedAutoConnection、\_\_android\_log\_print、AutoConnectDroppedDevice::getInstance、AutoConnectDroppedDevice::stopAutoConnectDroppedDevice，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b4d8](0x3b4d8.c) | `spbt::BtRemoveBond::getInstance` | BtRemoveBond：读取 Instance。 | 已注释 | — |
| [0x3b520](0x3b520.c) | `spbt::BlueTooth::btSrv_getBondedDevicesNum` | 实现 btSrv\_getBondedDevicesNum：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getBondedDevicesNum、BtRemoveBond::getInstance、BtRemoveBond::isBtBondedRemoving、\_\_android\_log\_print、BTSrv\_getBondedDevicesNum，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b58c](0x3b58c.c) | `spbt::BlueTooth::btSrv_getBondedDeviceByIndex` | 实现 btSrv\_getBondedDeviceByIndex：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_getBondedDeviceByIndex、BtRemoveBond::getInstance、BtRemoveBond::isBtBondedRemoving、\_\_android\_log\_print、BTSrv\_getBondedDeviceByIndex，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b638](0x3b638.c) | `spbt::BtScanTimeout::getInstance` | BtScanTimeout：读取 Instance。 | 已注释 | — |
| [0x3b680](0x3b680.c) | `spbt::BlueTooth::btSrv_getDiscoverableTimeout` | 实现 btSrv\_getDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::BlueTooth::btSrv\_getDiscoverableTimeout、BtScanTimeout::getInstance、BtScanTimeout::btSrv\_getDiscoverableTimeout、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，并访问全局量 PTR\_BTServiceCbk\_00068558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b6d8](0x3b6d8.c) | `spbt::BlueTooth::btSrv_setDiscoverableTimeout` | 实现 btSrv\_setDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::BlueTooth::btSrv\_setDiscoverableTimeout、\_\_android\_log\_print、BtScanTimeout::getInstance、BtScanTimeout::btSrv\_setDiscoverableTimeout，使用字符串 "BlueToothImpl"，并访问全局量 PTR\_BTServiceCbk\_00068558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b72c](0x3b72c.c) | `spbt::BtPhoneCallStatus::getInstance` | BtPhoneCallStatus：读取 Instance。 | 已注释 | — |
| [0x3b774](0x3b774.c) | `spbt::BlueTooth::BTPhoneDataCbk` | 实现 BTPhoneDataCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTPhoneDataCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BtPhoneCallStatus::getInstance、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b7d0](0x3b7d0.c) | `spbt::BlueTooth::DeleteTimer` | 实现 DeleteTimer：中止执行流程或报告断言失败；调用 spbt::BlueTooth::DeleteTimer、\_\_android\_log\_print、abort，使用字符串 "BlueToothImpl"，并访问全局量 DAT\_0006b9e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b82c](0x3b82c.c) | `spbt::BlueTooth::AddTimer` | 实现 AddTimer：中止执行流程或报告断言失败；调用 spbt::BlueTooth::AddTimer、\_\_android\_log\_print、abort、interval、DeleteTimer，使用字符串 "BlueToothImpl"，并访问全局量 DAT\_0006b9e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b8d0](0x3b8d0.c) | `spbt::BlueTooth::btRfcommMgr_getReceiverProcesser` | 实现 btRfcommMgr\_getReceiverProcesser：查询、读取或获取所需数据；调用 spbt::BlueTooth::btRfcommMgr\_getReceiverProcesser、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b90c](0x3b90c.c) | `spbt::BlueToothIBinderOperationFactory::getServiceName[abi:cxx11]` | 实现 getServiceName\[abi:cxx11\]：查询、读取或获取所需数据；调用 spbt::BlueToothIBinderOperationFactory::getServiceName\_abi\_cxx11\_、std::\_\_cxx11::string::\_S\_copy\_chars，使用字符串 "spbluetooth"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b934](0x3b934.c) | `android::sp<spbt::BluetoothDataReceiverClient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x3b94e](0x3b94e.c) | `android::sp<android::MessageHandler>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x3b968](0x3b968.c) | `android::sp<service_utils::MessageQueue>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x3b982](0x3b982.c) | `android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>` | 构造 sp 对象。 | 已注释 | — |
| [0x3b9b4](0x3b9b4.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 android::RefBase::decStrong、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ba54](0x3ba54.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bb40](0x3bb40.c) | `spbt::BlueTooth::BlueTooth` | 构造 BlueTooth 对象。 | 已注释 | — |
| [0x3bb48](0x3bb48.c) | `spbt::BlueTooth::BlueTooth` | 构造 BlueTooth 对象。 | 已注释 | — |
| [0x3bb50](0x3bb50.c) | `spbt::BlueToothIBinderOperationFactory::createOperate` | BlueToothIBinderOperationFactory：创建 Operate。 | 已注释 | — |
| [0x3bbec](0x3bbec.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bbf4](0x3bbf4.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bbfc](0x3bbfc.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc0c](0x3bc0c.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc12](0x3bc12.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc26](0x3bc26.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc36](0x3bc36.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc3c](0x3bc3c.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc44](0x3bc44.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc54](0x3bc54.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc5a](0x3bc5a.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc6e](0x3bc6e.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc7e](0x3bc7e.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc84](0x3bc84.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bca4](0x3bca4.c) | `spbt::BlueToothCallbackQueue::BlueToothCallbackQueue` | 构造 BlueToothCallbackQueue 对象。 | 已注释 | — |
| [0x3bdf0](0x3bdf0.c) | `spbt::BlueTooth::postEventBTServiceCbk` | 实现 postEventBTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BlueTooth::postEventBTServiceCbk、DataMemoryBarrier、BlueToothCallbackQueue::getInstance、\_\_cxa\_guard\_acquire、BlueToothCallbackQueue::BlueToothCallbackQueue，使用字符串 "BluetoothCallBackEventHandler/BluetoothCallba…"，… | 已确认（静态）、重点复核 | — |
| [0x3be70](0x3be70.c) | `spbt::BlueToothCallbackQueue::~BlueToothCallbackQueue` | 析构 BlueToothCallbackQueue 对象。 | 已注释 | — |
| [0x3be9e](0x3be9e.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 android::RefBase::decStrong、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bed0](0x3bed0.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bef0](0x3bef0.c) | `spbt::BlueToothServerToApplicationEventHandler::~BlueToothServerToApplicationEventHandler` | 析构 BlueToothServerToApplicationEventHandler 对象。 | 已注释 | — |
| [0x3bf20](0x3bf20.c) | `spbt::BlueToothServerToApplicationEventHandler::getInstance` | BlueToothServerToApplicationEventHandler：读取 Instance。 | 已注释 | — |
| [0x3bfcc](0x3bfcc.c) | `spbt::BlueTooth::BTPhoneCbk` | 实现 BTPhoneCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTPhoneCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c028](0x3c028.c) | `spbt::BlueTooth::BTPhoneBookCbk` | 实现 BTPhoneBookCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTPhoneBookCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，… | 已确认（静态）、重点复核 | — |
| [0x3c084](0x3c084.c) | `spbt::BlueTooth::BTAudioCbk` | 实现 BTAudioCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTAudioCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BTUTF8CharCheck::getInstance、DataMemoryBarrier，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c12c](0x3c12c.c) | `spbt::BlueTooth::BTSppCbk` | 实现 BTSppCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTSppCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c188](0x3c188.c) | `spbt::BlueTooth::BTHidCbk` | 实现 BTHidCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTHidCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1e4](0x3c1e4.c) | `spbt::BlueTooth::BTGattCbk` | 实现 BTGattCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTGattCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c240](0x3c240.c) | `spbt::BlueTooth::establishCallback` | 实现 establishCallback：处理相关业务逻辑；调用 spbt::BlueTooth::establishCallback、BlueToothServerToApplicationEventHandler::getInstance、BlueToothServerToApplicationEventHandler::establishCallback，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c256](0x3c256.c) | `spbt::BlueTooth::getCallbackBpByKey` | BlueTooth：读取 CallbackBpByKey。 | 已注释 | — |
| [0x3c26e](0x3c26e.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c294](0x3c294.c) | `spbt::RfcommFilterEventHandler::~RfcommFilterEventHandler` | 析构 RfcommFilterEventHandler 对象。 | 已注释 | — |
| [0x3c2b8](0x3c2b8.c) | `spbt::RfcommFilterEventHandler::getInstance` | RfcommFilterEventHandler：读取 Instance。 | 已注释 | — |
| [0x3c340](0x3c340.c) | `spbt::BlueTooth::releaseCallback` | 实现 releaseCallback：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::releaseCallback、BlueToothServerToApplicationEventHandler::getInstance、BlueToothServerToApplicationEventHandler::releaseCallback、RfcommFilterEventHandler::getInstance、RfcommFilterEventHandler::btRfcommMgr… | 已确认（静态）、重点复核 | — |
| [0x3c360](0x3c360.c) | `spbt::BlueTooth::btRfcommMgr_bondCallBack` | 实现 btRfcommMgr\_bondCallBack：处理相关业务逻辑；调用 spbt::BlueTooth::btRfcommMgr\_bondCallBack、\_\_android\_log\_print、RfcommFilterEventHandler::getInstance、RfcommFilterEventHandler::btRfcommMgr\_bondCallBack，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3a0](0x3c3a0.c) | `spbt::BlueTooth::btRfcommMgr_unbondCallBack` | 实现 btRfcommMgr\_unbondCallBack：处理相关业务逻辑；调用 spbt::BlueTooth::btRfcommMgr\_unbondCallBack、\_\_android\_log\_print、RfcommFilterEventHandler::getInstance、RfcommFilterEventHandler::btRfcommMgr\_unbondCallBack，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3e0](0x3c3e0.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c406](0x3c406.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::~_Rb_tree` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x3c414](0x3c414.c) | `spbt::ProfileConnectManager::~ProfileConnectManager` | 析构 ProfileConnectManager 对象。 | 已注释 | — |
| [0x3c440](0x3c440.c) | `spbt::BtDenyListEventHadnlder::~BtDenyListEventHadnlder` | 析构 BtDenyListEventHadnlder 对象。 | 已注释 | — |
| [0x3c464](0x3c464.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::clear` | \_Rb\_tree：清除内容。 | 已注释 | — |
| [0x3c47c](0x3c47c.c) | `spbt::ProfileConnectManager::ProfileConnectManager` | 构造 ProfileConnectManager 对象。 | 已注释 | — |
| [0x3c514](0x3c514.c) | `spbt::ProfileConnectManager::getInstance` | ProfileConnectManager：读取 Instance。 | 已注释 | — |
| [0x3c578](0x3c578.c) | `spbt::BlueTooth::BTServiceCbk` | 实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTServiceCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothCallBackHandle::getInstance、BtPhoneCallStatus::getInstance、BlueToothServerToApplicationEventHandler::getInstance，使用字符串 "BlueTooth.cpp"，并访问全局量… | 已确认（静态）、重点复核 | — |
| [0x3c61c](0x3c61c.c) | `spbt::BlueTooth::btSrv_initBTService` | 实现 btSrv\_initBTService：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_initBTService、\_\_android\_log\_print、abort、AutoConnectDevice::getInstance、AutoConnectDevice::btSrv\_setAutoConnConfig，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c6e4](0x3c6e4.c) | `spbt::BlueTooth::btSrv_getDeviceState` | 实现 btSrv\_getDeviceState：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_getDeviceState、\_\_android\_log\_print、pstBtAddr、memcmp、ProfileConnectManager::getInstance，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 LAB\_0003c70a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c8ec](0x3c8ec.c) | `spbt::BlueTooth::btSrv_removeBond` | 实现 btSrv\_removeBond：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_removeBond、\_\_android\_log\_print、pstBtAddr、AnyBtAddr、memcmp，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c9f8](0x3c9f8.c) | `spbt::BlueTooth::btSrv_getConnectionState` | 实现 btSrv\_getConnectionState：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_getConnectionState、ProfileConnectManager::getInstance、ProfileConnectManager::btSrv\_getConnectionState、\_\_android\_log\_print、pstBtAddr，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cab8](0x3cab8.c) | `spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected` | 实现 btRfcommMgr\_isRfcommDeviceHandleConnected：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btRfcommMgr\_isRfcommDeviceHandleConnected、\_\_android\_log\_print、ProfileConnectManager::getInstance、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、abort，使用字符串 "BlueToothImpl"，并访问全… | 已确认（静态）、重点复核 | — |
| [0x3caf4](0x3caf4.c) | `spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected` | 实现 btRfcommMgr\_isRfcommDeviceHandleConnected：解析输入并执行相应处理流程；调用 spbt::BlueTooth::btRfcommMgr\_isRfcommDeviceHandleConnected、\_\_android\_log\_print、ProfileConnectManager::getInstance、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、ProfileConnectManager::getHandle… | 已确认（静态）、重点复核 | — |
| [0x3cb34](0x3cb34.c) | `spbt::BlueTooth::btRfcommMgr_getUUidByHandle` | 实现 btRfcommMgr\_getUUidByHandle：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btRfcommMgr\_getUUidByHandle、\_\_android\_log\_print、ProfileConnectManager::getInstance、abort、\_Rb\_tree，使用字符串 "BlueToothImpl"，并访问全局量 LAB\_00044c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cb70](0x3cb70.c) | `spbt::BtDenyListEventHadnlder::getInstance` | BtDenyListEventHadnlder：读取 Instance。 | 已注释 | — |
| [0x3cbe4](0x3cbe4.c) | `spbt::BlueTooth::BTConnectionCbk` | 实现 BTConnectionCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTConnectionCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、ProfileConnectManager::getInstance、BlueToothServerToApplicationEventHandler::getInstance、BtDenyListEventHadnlder::getInstance，使用字符串 "BlueTooth.c… | 已确认（静态）、重点复核 | — |
| [0x3cc70](0x3cc70.c) | `spbt::BlueTooth::btSrv_setDenyConnection` | 实现 btSrv\_setDenyConnection：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv\_setDenyConnection、\_\_android\_log\_print、pstBtAddr、BtDenyListEventHadnlder::getInstance、BtDenyListEventHadnlder::setDenyConnection，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ccd8](0x3ccd8.c) | `spbt::BlueTooth::btSrv_clearDenyConnection` | 实现 btSrv\_clearDenyConnection：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv\_clearDenyConnection、\_\_android\_log\_print、pstBtAddr、BtDenyListEventHadnlder::getInstance、BtDenyListEventHadnlder::cleanDenyConnection，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cd30](0x3cd30.c) | `spbt::BlueTooth::btSrv_getDenyConnection` | 实现 btSrv\_getDenyConnection：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv\_getDenyConnection、BtDenyListEventHadnlder::getInstance、BtDenyListEventHadnlder::getDenyConnection、\_\_android\_log\_print、pstBtAddr，使用字符串 "BlueToothImpl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cd8c](0x3cd8c.c) | `spbt::BlueTooth::BTRfcommCbk` | 实现 BTRfcommCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTRfcommCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、PreTreatmentEvent::getInstance、DataMemoryBarrier、\_\_cxa\_guard\_acquire，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT\_0006ba34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ce50](0x3ce50.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x3ceec](0x3ceec.c) | `spbt::BlueTooth::btSrv_disconnect` | 实现 btSrv\_disconnect：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv\_disconnect、\_\_android\_log\_print、pstBtAddr、abort、ProfileConnectManager::getInstance，使用字符串 "BlueToothImpl"，并访问全局量 DAT\_00050c37，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d0c4](0x3d0c4.c) | `FUN_0003d0c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x3d0fc](0x3d0fc.c) | `FUN_0003d0fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d128](0x3d128.c) | `FUN_0003d128` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d160](0x3d160.c) | `FUN_0003d160` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_android\_log\_print、strlen、strncmp，使用字符串 "parameter error!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3d1c0](0x3d1c0.c) | `BTPhonebookParser_vCardParser` | 实现 BTPhonebookParser\_vCardParser：处理相关业务逻辑；调用 \_\_android\_log\_print、FUN\_0003d128、memset、FUN\_0003d0c4、FUN\_0003d160，使用字符串 "vCardParser "，并访问全局量 DAT\_0006ba54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dd10](0x3dd10.c) | `BTPhonebookParser_atDataParser` | 实现 BTPhonebookParser\_atDataParser：处理相关业务逻辑；调用 \_\_android\_log\_print、FUN\_0003d128、memset，使用字符串 "%s "，并访问全局量 DAT\_0006ba54，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3df7c](0x3df7c.c) | `BTPhonebookParser_init` | 实现 BTPhonebookParser\_init：初始化、分配或创建对象并建立所需关联；调用 malloc，操作全局量 DAT\_0006ba48、DAT\_0006ba54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e000](0x3e000.c) | `BTPhonebookParser_getParserBuf` | 实现 BTPhonebookParser\_getParserBuf：查询、读取或获取所需数据；操作全局量 DAT\_0006ba48、DAT\_0006ba4c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e3b0](0x3e3b0.c) | `FUN_0003e3b0` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 \_\_android\_log\_print、bt\_phone\_send\_mgr\_msg，使用字符串 "pPhoneCtrl NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e730](0x3e730.c) | `BTPhone_sm_init` | 实现 BTPhone\_sm\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print、BTCall\_init，使用字符串 "init "，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e74c](0x3e74c.c) | `BTPhone_sm_deinit` | 实现 BTPhone\_sm\_deinit：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、BTCall\_deinit，使用字符串 "deinit "，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e768](0x3e768.c) | `BTPhone_sm_getState` | 实现 BTPhone\_sm\_getState：查询、读取或获取所需数据；调用 BT\_GL\_MutexLock、BT\_GL\_MutexUnlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e784](0x3e784.c) | `BTPhone_sm_do_sm` | 实现 BTPhone\_sm\_do\_sm：处理相关业务逻辑；调用 BT\_GL\_MutexLock、BT\_GL\_MutexUnlock，操作全局量 DAT\_0006582c、PTR\_LAB\_0003e020\_1\_00065830，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e7dc](0x3e7dc.c) | `bt_phone_send_mgr_msg` | 实现 bt\_phone\_send\_mgr\_msg：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、spbt::BlueToothServerToApplicationEventHandler::getInstance、\_\_cxa\_guard\_acquire、\_M\_erase、\_\_cxa\_guard\_release，使用字符串 "bt\_phone\_send\_mgr\_msg %d "，并访问全局量 PTR\_BTServiceCbk\_00068754，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e8b4](0x3e8b4.c) | `BTCall_init` | 实现 BTCall\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print，使用字符串 "init "，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e8cc](0x3e8cc.c) | `BTCall_deinit` | 实现 BTCall\_deinit：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print，使用字符串 "deinit "，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e8e4](0x3e8e4.c) | `BTCall_clearInfo` | 实现 BTCall\_clearInfo：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、memset，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e918](0x3e918.c) | `BTCall_resetCall` | 实现 BTCall\_resetCall：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、BTCall\_clearInfo，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e944](0x3e944.c) | `BTCall_updateByCiev` | 实现 BTCall\_updateByCiev：设置、写入或发送数据；调用 \_\_android\_log\_print，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e96c](0x3e96c.c) | `BTCall_addCallNumber` | 实现 BTCall\_addCallNumber：设置、写入或发送数据；调用 strlen、memset、memcpy、\_\_android\_log\_print，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e9bc](0x3e9bc.c) | `BTCall_setDirection` | 实现 BTCall\_setDirection：设置、写入或发送数据；调用 \_\_android\_log\_print，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e9dc](0x3e9dc.c) | `BTCall_setStatus` | 实现 BTCall\_setStatus：设置、写入或发送数据；调用 \_\_android\_log\_print，使用字符串 "pCall NULL "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e9fc](0x3e9fc.c) | `BTCall_setConferenceCall` | 实现 BTCall\_setConferenceCall：设置、写入或发送数据；调用 \_\_android\_log\_print，使用字符串 "pCall NULL "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ea24](0x3ea24.c) | `BTCall_clone` | 实现 BTCall\_clone：复制、移动或整理数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ea6c](0x3ea6c.c) | `BTCall_dump` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3ea98](0x3ea98.c) | `FUN_0003ea98` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_0006ba64、DAT\_0006ba60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ead8](0x3ead8.c) | `FUN_0003ead8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3eb14](0x3eb14.c) | `FUN_0003eb14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ea98、\_\_android\_log\_print，使用字符串 "BTPhone not exists "，并访问全局量 DAT\_0006ba64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3eb44](0x3eb44.c) | `BTPhone_deinit` | 实现 BTPhone\_deinit：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、BT\_GL\_Free、BT\_GL\_MutexDelete，使用字符串 "%s "，并访问全局量 DAT\_0006ba64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ebfc](0x3ebfc.c) | `BTPhone_create` | 实现 BTPhone\_create：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print、FUN\_0003ea98、BT\_GL\_MutexLock、BT\_GL\_Malloc、BTCall\_resetCall，使用字符串 "%s "，并访问全局量 DAT\_0006ba64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ecb4](0x3ecb4.c) | `BTPhone_destroy` | 实现 BTPhone\_destroy：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、FUN\_0003eb14、BTPhone\_sm\_deinit、BT\_GL\_MutexLock、BT\_GL\_Free，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ed34](0x3ed34.c) | `spbt::BtPhoneCallStatus::BTConnectionCbk` | 实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::BtPhoneCallStatus::BTConnectionCbk、\_\_android\_log\_print、abort、BTPhone\_destroy、BTPhone\_create，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003ed88） 按原厂 ELF（Thumb）反汇编至警告点：0x3ed88: 0x2ed7c ldr r7, \[r3, #4\]；0x2ed80 mov ip, r7；0x2ed88 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3eda8](0x3eda8.c) | `BTPhone_updateCallState` | 实现 BTPhone\_updateCallState：设置、写入或发送数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BTPhone\_sm\_do\_sm，使用字符串 "%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3edfc](0x3edfc.c) | `BTPhone_updateCievCallStatusChange` | 实现 BTPhone\_updateCievCallStatusChange：设置、写入或发送数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BTPhone\_sm\_do\_sm，使用字符串 "%s "，并访问全局量 LAB\_0003eebe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ef08](0x3ef08.c) | `BTPhone_updateCievCallSetupStatusChange` | 实现 BTPhone\_updateCievCallSetupStatusChange：设置、写入或发送数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BTPhone\_sm\_do\_sm，使用字符串 "%s "，并访问全局量 LAB\_0003efda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f030](0x3f030.c) | `BTPhone_updateCievCallHeldStatusChange` | 实现 BTPhone\_updateCievCallHeldStatusChange：设置、写入或发送数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BTPhone\_sm\_do\_sm，使用字符串 "%s "，并访问全局量 LAB\_0003f116，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f160](0x3f160.c) | `BTPhone_updateClcc` | 实现 BTPhone\_updateClcc：设置、写入或发送数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BT\_GL\_MutexLock、BTCall\_clearInfo、FUN\_0003ead8，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f22c](0x3f22c.c) | `BTPhone_updateClccFinished` | 实现 BTPhone\_updateClccFinished：设置、写入或发送数据；调用 \_\_android\_log\_print、FUN\_0003eb14、bt\_phone\_send\_mgr\_msg，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f278](0x3f278.c) | `spbt::BtPhoneCallStatus::BTPhoneDataCbk` | 实现 BTPhoneDataCbk：处理相关业务逻辑；调用 spbt::BtPhoneCallStatus::BTPhoneDataCbk、\_\_android\_log\_print、BTPhone\_updateCievCallStatusChange、BTPhone\_updateCievCallSetupStatusChange、BTPhone\_updateCievCallHeldStatusChange，使用字符串 "error %s event:%d addr is null "，并访问全局量 LAB\_00… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003f2ec） 按原厂 ELF（Thumb）反汇编至警告点：0x3f2ec: 0x2f2e0 ldr r4, \[r3, #0x24\]；0x2f2e4 mov ip, r4；0x2f2ec bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3f398](0x3f398.c) | `BTPhone_dump` | 实现 BTPhone\_dump：输出日志或调试信息；调用 BT\_GL\_MutexLock、\_\_android\_log\_print、BTPhone\_sm\_getState、BTCall\_dump、BT\_GL\_MutexUnlock，使用字符串 "pCtrl NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f45c](0x3f45c.c) | `BTPhone_isProgressing` | 实现 BTPhone\_isProgressing：检查条件或比较数据并返回判断结果；调用 BTPhone\_sm\_getState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f474](0x3f474.c) | `BTPhone_isProcessing` | 实现 BTPhone\_isProcessing：检查条件或比较数据并返回判断结果；调用 BTPhone\_sm\_getState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f484](0x3f484.c) | `BTPhone_isIncoming` | 实现 BTPhone\_isIncoming：检查条件或比较数据并返回判断结果；调用 BTPhone\_sm\_getState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f4a8](0x3f4a8.c) | `BTPhone_isOutgoing` | 实现 BTPhone\_isOutgoing：检查条件或比较数据并返回判断结果；调用 BTPhone\_sm\_getState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f4cc](0x3f4cc.c) | `BTPhone_getCallNumber` | 实现 BTPhone\_getCallNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f4e8](0x3f4e8.c) | `BTPhone_getProgressingCall` | 实现 BTPhone\_getProgressingCall：查询、读取或获取所需数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BT\_GL\_MutexLock、BTCall\_dump、BTCall\_clone，使用字符串 "%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f56c](0x3f56c.c) | `BTPhone_getHoldCall` | 实现 BTPhone\_getHoldCall：查询、读取或获取所需数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BT\_GL\_MutexLock、BTCall\_dump、BTCall\_clone，使用字符串 "%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f5f4](0x3f5f4.c) | `BTPhone_getIncomingCall` | 实现 BTPhone\_getIncomingCall：查询、读取或获取所需数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BT\_GL\_MutexLock、BTCall\_dump、BTCall\_clone，使用字符串 "%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f680](0x3f680.c) | `BTPhone_getOutgoingCall` | 实现 BTPhone\_getOutgoingCall：查询、读取或获取所需数据；调用 \_\_android\_log\_print、FUN\_0003eb14、BT\_GL\_MutexLock、BTCall\_dump、BTCall\_clone，使用字符串 "%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f70c](0x3f70c.c) | `BTPhone_getDeviceCallInfo` | 实现 BTPhone\_getDeviceCallInfo：查询、读取或获取所需数据；调用 FUN\_0003eb14、\_\_android\_log\_print，使用字符串 "pCtrl NULL "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f72c](0x3f72c.c) | `std::__cxx11::string::_M_construct<char_const*>` | string：构造内部数据。 | 已注释 | — |
| [0x3f774](0x3f774.c) | `BTPhone_init` | 实现 BTPhone\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print、BT\_GL\_Malloc、memset、std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;、BT\_GL\_MutexCreate，使用字符串 "%s "，并访问全局量 DAT\_0006ba60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f8f0](0x3f8f0.c) | `spbt::BtPhoneCallStatus::BTServiceCbk` | 实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::BtPhoneCallStatus::BTServiceCbk、BTPhone\_init、BTPhone\_deinit，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003f926） 按原厂 ELF（Thumb）反汇编至警告点：0x3f926: 0x2f91c ldr r7, \[r3\]；0x2f920 mov ip, r7；0x2f926 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3f938](0x3f938.c) | `spbt::IBlueToothCallback::getInterfaceDescriptor` | IBlueToothCallback：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x3f954](0x3f954.c) | `android::BpInterface<spbt::IBlueToothCallback>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x3f958](0x3f958.c) | `spbt::BpBlueToothCallback::BTGattCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3f98c](0x3f98c.c) | `spbt::BpBlueToothCallback::BTRfcommCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3f9c0](0x3f9c0.c) | `spbt::BpBlueToothCallback::BTHidCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3f9f4](0x3f9f4.c) | `spbt::BpBlueToothCallback::BTSppCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fa28](0x3fa28.c) | `spbt::BpBlueToothCallback::BTAudioCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fa5c](0x3fa5c.c) | `spbt::BpBlueToothCallback::BTPhoneBookCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fa90](0x3fa90.c) | `spbt::BpBlueToothCallback::BTPhoneCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fac4](0x3fac4.c) | `spbt::BpBlueToothCallback::BTConnectionCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3faf8](0x3faf8.c) | `spbt::BpBlueToothCallback::BTServiceCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fb2c](0x3fb2c.c) | `spbt::BpBlueToothCallbackImpl::BTServiceCbk` | 实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTServiceCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "\[%s:%d\] EVENT\_SRV\_AT\_GET\_PHONE\_TIME phoneTime…… | 已确认（静态）、重点复核 | — |
| [0x3fccc](0x3fccc.c) | `spbt::BpBlueToothCallbackImpl::BTPhoneCbk` | 实现 BTPhoneCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTPhoneCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fd50](0x3fd50.c) | `spbt::BpBlueToothCallbackImpl::BTAudioCbk` | 实现 BTAudioCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTAudioCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "\[%s:%d\] write payload error "，并访问全局量 LAB\_0003fe2c，… | 已确认（静态）、重点复核 | — |
| [0x3ff98](0x3ff98.c) | `spbt::BpBlueToothCallbackImpl::BTSppCbk` | 实现 BTSppCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTSppCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "\[%s:%d\] write payload error "，并访问全局量 LAB\_0003fffe，根据条件… | 已确认（静态）、重点复核 | — |
| [0x400c4](0x400c4.c) | `spbt::BpBlueToothCallbackImpl::BTHidCbk` | 实现 BTHidCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTHidCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "\[%s:%d\] Unknown event type: %d "，并访问全局量 DAT\_000516ba，根… | 已确认（静态）、重点复核 | — |
| [0x40170](0x40170.c) | `spbt::BpBlueToothCallbackImpl::BTRfcommCbk` | 实现 BTRfcommCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTRfcommCbk、\_\_android\_log\_print、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "\[%s:%d\] BTRfcommEventType:%d "，并访问全局量 DAT\_000516ba，按多分支选… | 已确认（静态）、重点复核 | — |
| [0x40448](0x40448.c) | `spbt::BpBlueToothCallbackImpl::BTGattCbk` | 实现 BTGattCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTGattCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "\[%s:%d\] write payload error "，并访问全局量 LAB\_000404ba，按多… | 已确认（静态）、重点复核 | — |
| [0x40658](0x40658.c) | `spbt::BpBlueToothCallbackImpl::BTConnectionCbk` | 实现 BTConnectionCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTConnectionCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x406f4](0x406f4.c) | `spbt::BpBlueToothCallbackImpl::BTPhoneBookCbk` | 实现 BTPhoneBookCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTPhoneBookCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "\[%s:%d\] Given pValue is NULL but event typ… | 已确认（静态）、重点复核 | — |
| [0x40c90](0x40c90.c) | `spbt::IBlueToothCallback::IBlueToothCallback` | 构造 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40cac](0x40cac.c) | `spbt::IBlueToothCallback::IBlueToothCallback` | 构造 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40d28](0x40d28.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40da4](0x40da4.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e14](0x40e14.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e1c](0x40e1c.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e24](0x40e24.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e34](0x40e34.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e3a](0x40e3a.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e4e](0x40e4e.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e5e](0x40e5e.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e64](0x40e64.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e6c](0x40e6c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e7c](0x40e7c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e82](0x40e82.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e96](0x40e96.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40ea6](0x40ea6.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40eac](0x40eac.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40eb4](0x40eb4.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40ec6](0x40ec6.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40eda](0x40eda.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40eec](0x40eec.c) | `android::BpInterface<spbt::IBlueToothCallback>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x40f2c](0x40f2c.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 构造 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40f80](0x40f80.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 构造 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40fa0](0x40fa0.c) | `android::BpInterface<spbt::IBlueToothCallback>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x40ff4](0x40ff4.c) | `spbt::IBlueToothCallback::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 spbt::IBlueToothCallback::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41124](0x41124.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4112c](0x4112c.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41132](0x41132.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41142](0x41142.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41156](0x41156.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4115c](0x4115c.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4116c](0x4116c.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41174](0x41174.c) | `FUN_00041174` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4118e](0x4118e.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x411da](0x411da.c) | `FUN_000411da` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4121a](0x4121a.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x4122a](0x4122a.c) | `android::sp<spbt::IBlueToothCallback>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x41244](0x41244.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::erase[abi:cxx11]` | 实现 erase\[abi:cxx11\]：清理、释放相关资源或注销对象；调用 erase\_abi\_cxx11\_、std::\_Rb\_tree\_increment、std::\_Rb\_tree\_rebalance\_for\_erase、\_Vector\_base、operator\_delete，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41272](0x41272.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey` | 实现 btRfcommMgr\_unbondCallBackByKey：处理相关业务逻辑；调用 spbt::RfcommFilterEventHandler::btRfcommMgr\_unbondCallBackByKey、std::\_Rb\_tree\_increment、erase\_abi\_cxx11\_，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x412a4](0x412a4.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len` | 实现 \_M\_check\_len：检查条件或比较数据并返回判断结果；调用 std::\_\_throw\_length\_error、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x412d8](0x412d8.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x41354](0x41354.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x413d0](0x413d0.c) | `spbt::RfcommFilterEventHandler::getUUidFromEvent` | RfcommFilterEventHandler：读取 UUidFromEvent。 | 已注释 | — |
| [0x414dc](0x414dc.c) | `std::__equal<true>::equal<unsigned_char>` | 实现 equal&lt;unsigned\_char&gt;：检查条件或比较数据并返回判断结果；调用 std::\_\_equal&lt;true&gt;::equal&lt;unsigned char&gt;、std::\_\_equal&lt;true&gt;::equal&lt;unsigned\_char&gt;、memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x414f6](0x414f6.c) | `spbt::RfcommFilterEventHandler::findUUidBondCallBACK` | RfcommFilterEventHandler：查找 UUidBondCallBACK。 | 已注释 | — |
| [0x4154c](0x4154c.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack` | 实现 btRfcommMgr\_unbondCallBack：处理相关业务逻辑；调用 spbt::RfcommFilterEventHandler::btRfcommMgr\_unbondCallBack、push\_back、\_Vector\_base、vector、std::\_\_equal&lt;true&gt;::equal&lt;unsigned\_char&gt;，操作全局量 LAB\_000415ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x415d2](0x415d2.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_Alloc_node>` | 实现 \_M\_copy&lt;std::\_Rb\_tree&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::pair&lt;std::vec…：查询、读取或获取所需数据；调用 std::allocator&lt;unsigned char&gt; &gt; const, int&gt; &gt; &gt;::\_Alloc\_node&gt;、std::allocator&lt;unsigned\_char&gt;&gt;const,int&gt;&gt;&gt;::\_Alloc\_node&gt;、FUN\_000411da，根据条件分支处… | 已确认（静态）、重点复核 | — |
| [0x41644](0x41644.c) | `spbt::RfcommFilterEventHandler::BTRfcommCbk` | 实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::RfcommFilterEventHandler::BTRfcommCbk、\_\_android\_log\_print、abort、getUUidFromEvent、std::allocator&lt;unsigned\_char&gt;&gt;const,int&gt;&gt;&gt;::\_Alloc\_node&gt;，使用字符串 "BlueToothImpl"，并访问全局量 DAT\_000517a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x417e4](0x417e4.c) | `std::operator<` | std：比较两个值的先后次序。 | 已注释 | — |
| [0x41814](0x41814.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>>` | 实现 \_M\_emplace\_unique&lt;std::pair&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;&gt;：处理相关业务逻辑；调用 std::vector&lt;unsigned char, std::allocator&lt;unsigned char&gt; &gt;, int&gt; &gt;、std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;&gt;、operator\_new、std::\_Rb… | 已确认（静态）、重点复核 | — |
| [0x418d6](0x418d6.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack` | 实现 btRfcommMgr\_bondCallBack：处理相关业务逻辑；调用 spbt::RfcommFilterEventHandler::btRfcommMgr\_bondCallBack、push\_back、vector、findUUidBondCallBACK、\_Vector\_base，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41960](0x41960.c) | `FUN_00041960` | 内部函数：中止执行流程或报告断言失败；调用 memcmp、\_\_android\_log\_print、abort，使用字符串 "BtRemoveBond"，并访问全局量 DAT\_0006ba70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41a10](0x41a10.c) | `spbt::BtRemoveBond::BTServiceCbk` | 实现 BTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::BTServiceCbk、FUN\_00041960、memcmp、\_\_android\_log\_print、abort，使用字符串 "delDeviceAddress"，并访问全局量 DAT\_0006ba70，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041ab4） 按原厂 ELF（Thumb）反汇编至警告点：0x41ab4: 0x31aa8 ldr r4, \[r3\]；0x31aac mov ip, r4；0x31ab4 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41b30](0x41b30.c) | `spbt::BtRemoveBond::btSrv_removeBond` | 实现 btSrv\_removeBond：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::btSrv\_removeBond、FUN\_00041960、memcmp、\_\_android\_log\_print、abort，使用字符串 "btSrv\_removeBond"，并访问全局量 DAT\_0006ba70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41c8c](0x41c8c.c) | `spbt::BtRemoveBond::setMaxPairedDevice` | BtRemoveBond：设置 MaxPairedDevice。 | 已注释 | — |
| [0x41d00](0x41d00.c) | `spbt::BtRemoveBond::isBtBondedRemoving` | BtRemoveBond：判断是否为 BtBondedRemoving。 | 已注释 | — |
| [0x41d04](0x41d04.c) | `spbt::BtRemoveBond::setBtBondedRemovingStatus` | BtRemoveBond：设置 BtBondedRemovingStatus。 | 已注释 | — |
| [0x41d08](0x41d08.c) | `spbt::BtRemoveBond::BTConnectionCbk` | 实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::BTConnectionCbk、FUN\_00041960、ProfileConnectManager::getInstance、ProfileConnectManager::isNoneProfileConnected、\_\_android\_log\_print，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 LAB\_00041… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041da2） 按原厂 ELF（Thumb）反汇编至警告点：0x41da2: 0x31d96 ldr r7, \[r3, #4\]；0x31d9a mov ip, r7；0x31da2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dd4](0x41dd4.c) | `spbt::BtRemoveBond::BTRfcommCbk` | 实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::BTRfcommCbk、FUN\_00041960、ProfileConnectManager::getInstance、ProfileConnectManager::isNoneProfileConnected、\_\_android\_log\_print，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 LAB\_00041e50，根据条件… | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041e6a） 按原厂 ELF（Thumb）反汇编至警告点：0x41e6a: 0x31e5e ldr r7, \[r3, #0x1c\]；0x31e62 mov ip, r7；0x31e6a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e9c](0x41e9c.c) | `spbt::PreTreatmentEvent::BTRfcommCbk` | 实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::PreTreatmentEvent::BTRfcommCbk、\_\_android\_log\_print、abort、operator\_new、operator\_new\_\_，使用字符串 "PreTreatmentEvent"，并访问全局量 LAB\_00041ed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41fbc](0x41fbc.c) | `FUN_00041fbc` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "HFPHF"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42020](0x42020.c) | `FUN_00042020` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_0006ba74，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42080](0x42080.c) | `spbt::BtDenyListEventHadnlder::BTConnectionCbk` | 实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::BTConnectionCbk、\_\_android\_log\_print、FUN\_00041fbc、FUN\_00042020、abort，使用字符串 "BtDenyListEventHadnlder"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421e8](0x421e8.c) | `spbt::BtDenyListEventHadnlder::BTRfcommCbk` | 实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::BTRfcommCbk、\_\_android\_log\_print、FUN\_00042020、abort，使用字符串 "BtDenyListEventHadnlder"，并访问全局量 LAB\_000422fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42368](0x42368.c) | `spbt::BtDenyListEventHadnlder::BTServiceCbk` | 实现 BTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::BTServiceCbk、FUN\_00042020、\_\_android\_log\_print、abort、BlueTooth::AddTimer，使用字符串 "BtDenyListEventHadnlder"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000423e4） 按原厂 ELF（Thumb）反汇编至警告点：0x423e4: 0x323d8 ldr r7, \[r3\]；0x323dc mov ip, r7；0x323e4 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42408](0x42408.c) | `spbt::BtDenyListEventHadnlder::setAllProfileDisconnectDevice` | BtDenyListEventHadnlder：设置 AllProfileDisconnectDevice。 | 已注释 | — |
| [0x4250c](0x4250c.c) | `spbt::BtDenyListEventHadnlder::isAllProfileDisconnectDevice` | 将调用转交给 FUN\_00042020。 | 已注释 | — |
| [0x42520](0x42520.c) | `spbt::BtDenyListEventHadnlder::setMaxPairDevice` | BtDenyListEventHadnlder：设置 MaxPairDevice。 | 已注释 | — |
| [0x42598](0x42598.c) | `spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList` | 实现 btConnectClearAllProfileDenyList：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList、FUN\_00042020、memcmp、\_\_android\_log\_print、abort，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 DAT\_0006ba74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x426f8](0x426f8.c) | `spbt::BtDenyListEventHadnlder::timerProcess` | 实现 timerProcess：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::timerProcess、\_\_android\_log\_print、abort、memcmp、btConnectClearAllProfileDenyList，使用字符串 "BtDenyListEventHadnlder"，并访问全局量 DAT\_0006ba74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x427b4](0x427b4.c) | `FUN_000427b4` | 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、spbt::BtDenyListEventHadnlder::getInstance、\_\_cxa\_guard\_acquire、\_M\_erase、\_\_cxa\_guard\_release，操作全局量 PTR\_BTServiceCbk\_0006851c、DAT\_0006b7c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42844](0x42844.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::erase[abi:cxx11]` | 实现 erase\[abi:cxx11\]：清理、释放相关资源或注销对象；调用 erase\_abi\_cxx11\_、std::\_Rb\_tree\_increment、std::\_Rb\_tree\_rebalance\_for\_erase、\_Vector\_base、operator\_delete，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42872](0x42872.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x42894](0x42894.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 实现 \_M\_emplace\_unique&lt;std::pair&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_int&gt;&gt;：处理相关业务逻辑；调用 std::allocator&lt;unsigned char&gt; &gt;, unsigned int&gt; &gt;、std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_int&gt;&gt;、operator\_new、std::\_Rb… | 已确认（静态）、重点复核 | — |
| [0x42956](0x42956.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x4296e](0x4296e.c) | `FUN_0004296e` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x429ae](0x429ae.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>` | 实现 \_M\_copy&lt;std::\_Rb\_tree&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::pair&lt;std::vec…：查询、读取或获取所需数据；调用 std::allocator&lt;unsigned char&gt; &gt; const, unsigned int&gt; &gt; &gt;::\_Alloc\_node&gt;、std::allocator&lt;unsigned\_char&gt;&gt;const,unsigned\_int&gt;&gt;&gt;::\_Alloc\_node&gt;、FU… | 已确认（静态）、重点复核 | — |
| [0x42a1e](0x42a1e.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Rb_tree` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x42a64](0x42a64.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>` | 实现 \_M\_range\_insert&lt;unsigned\_char\*&gt;：设置、写入或发送数据；调用 std::allocator&lt;unsigned char&gt; &gt;::\_M\_range\_insert&lt;unsigned char\*&gt;、std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\*&gt;、\_\_copy\_m&lt;unsigned\_char&gt;、memmove、std::\_\_throw\_length\_error，使用字符串 "vector::\_M\_ran… | 已确认（静态）、重点复核 | — |
| [0x42b64](0x42b64.c) | `spbt::BtDenyListEventHadnlder::getDenyConnection` | 实现 getDenyConnection：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::getDenyConnection、\_Rb\_tree、std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\*&gt;、\_Vector\_base、vector，使用字符串 "BtDenyListEventHadnlder"，并访问全局量 LAB\_00042c06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42c5c](0x42c5c.c) | `spbt::BtDenyListEventHadnlder::cleanDenyConnection` | 实现 cleanDenyConnection：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::cleanDenyConnection、\_\_android\_log\_print、abort、std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\*&gt;、\_M\_create\_storage，使用字符串 "BtDenyListEventHadnlder"，并访问全局量 DAT\_00051bcb，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42df0](0x42df0.c) | `spbt::BtDenyListEventHadnlder::setDenyConnection` | BtDenyListEventHadnlder：设置 DenyConnection。 | 已注释 | — |
| [0x42f10](0x42f10.c) | `spbt::BtScanTimeout::BTServiceCbk` | 实现 BTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BtScanTimeout::BTServiceCbk、BlueTooth::DeleteTimer、BlueTooth::AddTimer、\_\_android\_log\_print、abort，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 DAT\_0006ba7c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042fd2） 按原厂 ELF（Thumb）反汇编至警告点：0x42fd2: 0x32fc6 ldr r7, \[r3\]；0x32fca mov ip, r7；0x32fd2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x430c0](0x430c0.c) | `spbt::BtScanTimeout::btSrv_setDiscoverableTimeout` | 实现 btSrv\_setDiscoverableTimeout：中止执行流程或报告断言失败；调用 spbt::BtScanTimeout::btSrv\_setDiscoverableTimeout、BlueTooth::DeleteTimer、BlueTooth::AddTimer、\_\_android\_log\_print、abort，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 DAT\_0006ba7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x431c4](0x431c4.c) | `spbt::BtScanTimeout::btSrv_getDiscoverableTimeout` | 实现 btSrv\_getDiscoverableTimeout：中止执行流程或报告断言失败；调用 spbt::BtScanTimeout::btSrv\_getDiscoverableTimeout、\_\_android\_log\_print、abort，使用字符串 "BtScanTimeout"，并访问全局量 DAT\_0006ba7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4320c](0x4320c.c) | `FUN_0004320c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_android\_log\_print、abort、memcmp，使用字符串 "AutoConnectDevice"，并访问全局量 DAT\_0006ba84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43288](0x43288.c) | `spbt::AutoConnectDevice::btSrv_stopAutoConnection` | 实现 btSrv\_stopAutoConnection：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv\_stopAutoConnection、\_\_android\_log\_print、abort、memset，使用字符串 "AutoConnectDevice"，并访问全局量 DAT\_0006ba84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43354](0x43354.c) | `spbt::AutoConnectDevice::btSrv_setAutoConnConfig` | 实现 btSrv\_setAutoConnConfig：设置、写入或发送数据；调用 spbt::AutoConnectDevice::btSrv\_setAutoConnConfig，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4337c](0x4337c.c) | `spbt::AutoConnectDevice::btSrv_getAutoConnConfig` | 实现 btSrv\_getAutoConnConfig：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv\_getAutoConnConfig、\_\_android\_log\_print、abort，使用字符串 "AutoConnectDevice"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x433cc](0x433cc.c) | `spbt::AutoConnectDevice::btSrv_setMaxPairDeviceNumber` | 实现 btSrv\_setMaxPairDeviceNumber：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv\_setMaxPairDeviceNumber、free、malloc、\_\_android\_log\_print、abort，使用字符串 "AutoConnectDevice"，并访问全局量 DAT\_0006ba84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43470](0x43470.c) | `spbt::AutoConnectDevice::isDeviceConnectConfigProfile` | AutoConnectDevice：判断是否为 DeviceConnectConfigProfile。 | 已注释 | — |
| [0x43524](0x43524.c) | `spbt::AutoConnectDevice::isDeviceConnectNumberFull` | AutoConnectDevice：判断是否为 DeviceConnectNumberFull。 | 已注释 | — |
| [0x43614](0x43614.c) | `spbt::AutoConnectDevice::setAutoConnectAllBonded` | AutoConnectDevice：设置 AutoConnectAllBonded。 | 已注释 | — |
| [0x4381c](0x4381c.c) | `spbt::AutoConnectDevice::setAutoConnectSpecific` | AutoConnectDevice：设置 AutoConnectSpecific。 | 已注释 | — |
| [0x439d4](0x439d4.c) | `spbt::AutoConnectDevice::setAutoConnectFirstBonded` | AutoConnectDevice：设置 AutoConnectFirstBonded。 | 已注释 | — |
| [0x43bc4](0x43bc4.c) | `spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList` | AutoConnectDevice：判断是否为 DeviceInRecordConnectedDeviceList。 | 已注释 | — |
| [0x43c28](0x43c28.c) | `spbt::AutoConnectDevice::connectFisrtDevice` | 实现 connectFisrtDevice：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::connectFisrtDevice、FUN\_0004320c、\_\_android\_log\_print、abort、memcmp，使用字符串 "AutoConnectDevice"，并访问全局量 DAT\_0006ba84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43e0c](0x43e0c.c) | `spbt::AutoConnectDevice::btSrv_startAutoConnection` | 实现 btSrv\_startAutoConnection：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv\_startAutoConnection、\_\_android\_log\_print、FUN\_0004320c、isDeviceConnectNumberFull、setAutoConnectSpecific，使用字符串 "AutoConnectDevice"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43f38](0x43f38.c) | `spbt::AutoConnectDevice::BTServiceCbk` | 实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::AutoConnectDevice::BTServiceCbk、btSrv\_startAutoConnection、memcmp，操作全局量 DAT\_0006ba80、DAT\_0006ba84，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00043f7c） 按原厂 ELF（Thumb）反汇编至警告点：0x43f7c: 0x33f6c ldr r4, \[r3\]；0x33f70 mov ip, r4；0x33f7c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x43fe0](0x43fe0.c) | `spbt::AutoConnectDevice::debugList` | 实现 debugList：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::debugList、\_\_android\_log\_print、abort、mMaxRecord、memcmp，使用字符串 "AutoConnectDevice"，并访问全局量 DAT\_0006ba84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x440d8](0x440d8.c) | `std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::_M_realloc_insert<spbt::_BTAddr_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x44188](0x44188.c) | `spbt::AutoConnectDevice::BTConnectionCbk` | 实现 BTConnectionCbk：处理相关业务逻辑；调用 spbt::AutoConnectDevice::BTConnectionCbk、memcmp、\_M\_realloc\_insert&lt;spbt::\_BTAddr\_const&amp;&gt;、isDeviceConnectNumberFull、connectFisrtDevice，使用字符串 "No next device profile to auto connect.So sto…"，并访问全局量 LAB\_00044206，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00044248） 按原厂 ELF（Thumb）反汇编至警告点：0x44248: 0x3423c ldr r4, \[r3, #4\]；0x34240 mov ip, r4；0x34248 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x442a4](0x442a4.c) | `FUN_000442a4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0006ba88，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x442cc](0x442cc.c) | `FUN_000442cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 DAT\_0006ba88、DAT\_0006ba8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x442fc](0x442fc.c) | `FUN_000442fc` | 内部函数：中止执行流程或报告断言失败；调用 \_\_android\_log\_print、abort、memcmp，使用字符串 "ProfileConnectManager"，并访问全局量 DAT\_0006ba8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44390](0x44390.c) | `FUN_00044390` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_Rb\_tree\_increment，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x443a2](0x443a2.c) | `std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x443b4](0x443b4.c) | `spbt::ProfileConnectManager::BTServiceCbk` | 实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::ProfileConnectManager::BTServiceCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/ProfileConnectM…"，并访问全局量 DAT\_0006ba88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44440](0x44440.c) | `spbt::ProfileConnectManager::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 spbt::ProfileConnectManager::init、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/ProfileConnectM…"，并访问全局量 DAT\_0006ba88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44480](0x44480.c) | `spbt::ProfileConnectManager::isNoneProfileConnected` | ProfileConnectManager：判断是否为 NoneProfileConnected。 | 已注释 | — |
| [0x444d4](0x444d4.c) | `spbt::ProfileConnectManager::btSrv_getConnectionState` | 实现 btSrv\_getConnectionState：中止执行流程或报告断言失败；调用 spbt::ProfileConnectManager::btSrv\_getConnectionState、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、FUN\_000442fc、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost、\_\_android\_log\_print，使用字符串 "BluetoothCallBackEv… | 已确认（静态）、重点复核 | — |
| [0x44644](0x44644.c) | `std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x44654](0x44654.c) | `std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::_M_realloc_insert<_DeviceProfileConnectInform_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x44704](0x44704.c) | `FUN_00044704` | 内部函数：中止执行流程或报告断言失败；调用 \_\_android\_log\_print、abort、\_M\_realloc\_insert&lt;\_DeviceProfileConnectInform\_const&amp;&gt;，使用字符串 "ProfileConnectManager"，并访问全局量 DAT\_0006ba8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44788](0x44788.c) | `spbt::ProfileConnectManager::BTConnectionCbk` | 实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::ProfileConnectManager::BTConnectionCbk、\_\_android\_log\_print、abort、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、FUN\_000442fc，使用字符串 "ProfileConnectManager"，并访问全局量 LAB\_000447b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x448b0](0x448b0.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x448d2](0x448d2.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::swap` | \_Rb\_tree：交换对象内容。 | 已注释 | — |
| [0x44948](0x44948.c) | `spbt::ProfileConnectManager::debugRfcommList` | 实现 debugRfcommList：输出日志或调试信息；调用 spbt::ProfileConnectManager::debugRfcommList、\_\_android\_log\_print、\_Rb\_tree、vector、pstBtAddr，使用字符串 "ProfileConnectManager"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x44b18](0x44b18.c) | `spbt::ProfileConnectManager::getUUidByHandle` | ProfileConnectManager：读取 UUidByHandle。 | 已注释 | — |
| [0x44c58](0x44c58.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>` | vector：插入元素。 | 已注释 | — |
| [0x44c74](0x44c74.c) | `spbt::ProfileConnectManager::getHandleByUUidAndAddress` | ProfileConnectManager：读取 HandleByUUidAndAddress。 | 已注释 | — |
| [0x44ef0](0x44ef0.c) | `spbt::ProfileConnectManager::getHandleByAddressAndIndex` | ProfileConnectManager：读取 HandleByAddressAndIndex。 | 已注释 | — |
| [0x45008](0x45008.c) | `spbt::ProfileConnectManager::isRfcommDeviceHandleConnected` | ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。 | 已注释 | — |
| [0x45100](0x45100.c) | `spbt::ProfileConnectManager::isRfcommDeviceHandleConnected` | ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。 | 已注释 | — |
| [0x451ec](0x451ec.c) | `spbt::ProfileConnectManager::isRfcommDeviceHandleConnected` | ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。 | 已注释 | — |
| [0x452dc](0x452dc.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus` | 实现 BTRfcommCbkRecordProfileStatus：中止执行流程或报告断言失败；调用 spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus、FUN\_000442fc、FUN\_00044704、\_\_android\_log\_print、abort，使用字符串 "\[%s\]\[%s\]\[line is %d\] AssertEqual is not succe…"，并访问全局量 LAB\_0004532c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4544c](0x4544c.c) | `std::__lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>` | 实现 \_\_lc&lt;unsigned\_char,unsigned\_char&gt;：处理相关业务逻辑；调用 std::\_\_lexicographical\_compare&lt;true&gt;::\_\_lc&lt;unsigned char, unsigned char&gt;、std::\_\_lexicographical\_compare&lt;true&gt;::\_\_lc&lt;unsigned\_char,unsigned\_char&gt;、memcmp，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45474](0x45474.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 实现 \_M\_emplace\_equal&lt;std::pair&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_int&gt;&gt;：检查条件或比较数据并返回判断结果；调用 std::allocator&lt;unsigned char&gt; &gt;, unsigned int&gt; &gt;、std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_int&gt;&gt;、operator\_new、\_… | 已确认（静态）、重点复核 | — |
| [0x454f4](0x454f4.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordRfcommStatus` | 实现 BTRfcommCbkRecordRfcommStatus：中止执行流程或报告断言失败；调用 spbt::ProfileConnectManager::BTRfcommCbkRecordRfcommStatus、std::allocator&lt;unsigned\_char&gt;&gt;::insert&lt;unsigned\_char\*,void&gt;、vector、std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_int&gt;&gt;、\_Vector\_b… | 已确认（静态）、重点复核 | — |
| [0x45728](0x45728.c) | `spbt::ProfileConnectManager::BTRfcommCbk` | 实现 BTRfcommCbk：处理相关业务逻辑；调用 spbt::ProfileConnectManager::BTRfcommCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BTRfcommCbkRecordRfcommStatus、BTRfcommCbkRecordProfileStatus、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEvent… | 已确认（静态）、重点复核 | — |
| [0x4579c](0x4579c.c) | `spbt::EventHandler::BTServiceCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x457d0](0x457d0.c) | `spbt::EventHandler::BTConnectionCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45804](0x45804.c) | `spbt::EventHandler::BTPhoneCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45838](0x45838.c) | `spbt::EventHandler::BTPhoneBookCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x4586c](0x4586c.c) | `spbt::EventHandler::BTAudioCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x458a0](0x458a0.c) | `spbt::EventHandler::BTSppCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x458d4](0x458d4.c) | `spbt::EventHandler::BTHidCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45908](0x45908.c) | `spbt::EventHandler::BTRfcommCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x4593c](0x4593c.c) | `spbt::EventHandler::BTGattCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45970](0x45970.c) | `spbt::EventHandler::BTPhoneDataCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45a10](0x45a10.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a18](0x45a18.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a28](0x45a28.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a38](0x45a38.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a4c](0x45a4c.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a5c](0x45a5c.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a6c](0x45a6c.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a74](0x45a74.c) | `spbt::BlueToothCallbackQueue::pendEventBTServiceCbk` | 实现 pendEventBTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BlueToothCallbackQueue::pendEventBTServiceCbk、memmove、operator\_new\_\_、memcpy、operator\_delete\_\_，使用字符串 "BluetoothCallbackQueue"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45b64](0x45b64.c) | `spbt::BlueToothCallbackQueue::pendCallbackEvent` | 实现 pendCallbackEvent：处理相关业务逻辑；调用 spbt::BlueToothCallbackQueue::pendCallbackEvent、pendEventBTServiceCbk，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45b84](0x45b84.c) | `spbt::BTCBKQueueMsgHandler::handleMessage` | BTCBKQueueMsgHandler：处理 Message。 | 已注释 | — |
| [0x45bc8](0x45bc8.c) | `spbt::BTCBKQueueMsgHandler::handleMessage` | BTCBKQueueMsgHandler：处理 Message。 | 已注释 | — |
| [0x45bdc](0x45bdc.c) | `std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x45c78](0x45c78.c) | `std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::_M_realloc_insert<spbt::BTServiceEvent_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x45d18](0x45d18.c) | `spbt::BlueToothCallbackQueue::postEventBTServiceCbk` | 实现 postEventBTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BlueToothCallbackQueue::postEventBTServiceCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、std::vector&lt;int,std::allocator&lt;int&gt;&gt;::\_M\_realloc\_insert&lt;int\_const&amp;&gt;、memmove、\_M\_realloc\_insert&lt;spbt::\_BTAddr\_const&amp;… | 已确认（静态）、重点复核 | — |
| [0x45eb8](0x45eb8.c) | `spbt::AutoConnectDroppedDevice::connectDroppedDeviceProcess` | 实现 connectDroppedDeviceProcess：中止执行流程或报告断言失败；调用 spbt::AutoConnectDroppedDevice::connectDroppedDeviceProcess、\_\_android\_log\_print、abort，使用字符串 "AutoConnectDroppedDevice"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45fc0](0x45fc0.c) | `FUN_00045fc0` | 内部函数：初始化全局对象并登记析构回调；调用 \_\_android\_log\_print、DataMemoryBarrier、spbt::AutoConnectDroppedDevice::getInstance、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release，使用字符串 "AutoConnectDroppedDevice"，并访问全局量 PTR\_BTServiceCbk\_00068718，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46058](0x46058.c) | `spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice` | AutoConnectDroppedDevice：停止 AutoConnectDroppedDevice。 | 已注释 | conditional 跳转目标未完全恢复（0x000460be） 按原厂 ELF（Thumb）反汇编至警告点：0x460be: 0x360b6 ldr r3, \[r3, #0x2c\]；0x360be bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x460f0](0x460f0.c) | `spbt::AutoConnectDroppedDevice::btSrv_stopDroppedAutoConnection` | 实现 btSrv\_stopDroppedAutoConnection：清理、释放相关资源或注销对象；调用 spbt::AutoConnectDroppedDevice::btSrv\_stopDroppedAutoConnection、\_\_android\_log\_print、stopAutoConnectDroppedDevice，使用字符串 "AutoConnectDroppedDevice"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4612c](0x4612c.c) | `spbt::AutoConnectDroppedDevice::BTServiceCbk` | 实现 BTServiceCbk：中止执行流程或报告断言失败；调用 spbt::AutoConnectDroppedDevice::BTServiceCbk、\_\_android\_log\_print、abort、BlueTooth::AddTimer、\_M\_realloc\_insert&lt;spbt::\_BTAddr\_const&amp;&gt;，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 LAB\_00046168，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x463c4](0x463c4.c) | `FUN_000463c4` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_Rb\_tree\_increment，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x463d6](0x463d6.c) | `android::sp<spbt::IBlueToothCallback>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x463f2](0x463f2.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBp` | BlueToothServerToApplicationEventHandler：读取 CallbackBp。 | 已注释 | — |
| [0x4642e](0x4642e.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::~_Rb_tree` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x4643c](0x4643c.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::clear` | \_Rb\_tree：清除内容。 | 已注释 | — |
| [0x46454](0x46454.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>` | 实现 \_M\_emplace\_unique&lt;std::pair&lt;int,android::sp&lt;spbt::IBlueToothCallback&gt;&gt;&gt;：处理相关业务逻辑；调用 \_M\_emplace\_unique&lt;std::pair&lt;int, android::sp&lt;spbt::IBlueToothCallback&gt; &gt; &gt;、operator\_new、sp、std::\_Rb\_tree\_decrement、operator\_delete，操作全局量 LAB\_000464c0、LAB\_000464dc，根据条件分支处… | 已确认（静态）、重点复核 | — |
| [0x46514](0x46514.c) | `spbt::BlueToothServerToApplicationEventHandler::BTServiceCbk` | 实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTServiceCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46640](0x46640.c) | `spbt::BlueToothServerToApplicationEventHandler::BTConnectionCbk` | 实现 BTConnectionCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTConnectionCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4676c](0x4676c.c) | `spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk` | 实现 BTPhoneCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46898](0x46898.c) | `spbt::BlueToothServerToApplicationEventHandler::BTPhoneBookCbk` | 实现 BTPhoneBookCbk：中止执行流程或报告断言失败；调用 spbt::BlueToothServerToApplicationEventHandler::BTPhoneBookCbk、\_\_android\_log\_print、pstBtAddr、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46a90](0x46a90.c) | `spbt::BlueToothServerToApplicationEventHandler::BTAudioCbk` | 实现 BTAudioCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTAudioCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46bc0](0x46bc0.c) | `spbt::BlueToothServerToApplicationEventHandler::BTSppCbk` | 实现 BTSppCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTSppCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46cf0](0x46cf0.c) | `spbt::BlueToothServerToApplicationEventHandler::BTHidCbk` | 实现 BTHidCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTHidCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46e20](0x46e20.c) | `spbt::BlueToothServerToApplicationEventHandler::BTRfcommCbk` | 实现 BTRfcommCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTRfcommCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46f50](0x46f50.c) | `spbt::BlueToothServerToApplicationEventHandler::BTGattCbk` | 实现 BTGattCbk：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::BTGattCbk、std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear、getCallbackBp、\_\_android\_log\_print，使用字符串 "BlueToothImpl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47080](0x47080.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x470ac](0x470ac.c) | `spbt::BlueToothServerToApplicationEventHandler::releaseCallback` | 实现 releaseCallback：清理、释放相关资源或注销对象；调用 spbt::BlueToothServerToApplicationEventHandler::releaseCallback、find、\_\_android\_log\_print、FUN\_000463c4、std::\_Rb\_tree\_rebalance\_for\_erase，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47108](0x47108.c) | `spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey` | BlueToothServerToApplicationEventHandler：查找 CallbackBpKey。 | 已注释 | — |
| [0x47124](0x47124.c) | `spbt::BlueToothServerToApplicationEventHandler::establishCallback` | 实现 establishCallback：处理相关业务逻辑；调用 spbt::BlueToothServerToApplicationEventHandler::establishCallback、findCallbackBpKey、\_\_android\_log\_print、sp、\_M\_emplace\_unique&lt;std::pair&lt;int,android::sp&lt;spbt::IBlueToothCallback&gt;&gt;&gt;，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47178](0x47178.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey` | BlueToothServerToApplicationEventHandler：读取 CallbackBpByKey。 | 已注释 | — |
| [0x471a8](0x471a8.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x471d2](0x471d2.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_emplace_unique<std::pair<int,int>>` | 实现 \_M\_emplace\_unique&lt;std::pair&lt;int,int&gt;&gt;：处理相关业务逻辑；调用 \_M\_emplace\_unique&lt;std::pair&lt;int, int&gt; &gt;、std::pair&lt;int\_const,int&gt;&gt;&gt; ::\_M\_emplace\_unique&lt;std::pair&lt;int,int&gt;&gt;、operator\_new、std::\_Rb\_tree\_decrement、operator\_delete，操作全局量 LAB\_00047220、LAB\_00047234，根据条件分支处理，包含循… | 已确认（静态）、重点复核 | — |
| [0x47268](0x47268.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::erase[abi:cxx11]` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x4728c](0x4728c.c) | `spbt::BlueToothServerToApplicationEventHandler::registerBTCallback` | BlueToothServerToApplicationEventHandler：注册 BTCallback。 | 已注释 | — |
| [0x472d6](0x472d6.c) | `spbt::BlueToothServerToApplicationEventHandler::unregisterBTCallback` | BlueToothServerToApplicationEventHandler：注销 BTCallback。 | 已注释 | — |
| [0x4731c](0x4731c.c) | `spbt::BlueToothCallBackHandle::BlueToothCallBackHandle` | 构造 BlueToothCallBackHandle 对象。 | 已注释 | — |
| [0x47390](0x47390.c) | `spbt::BlueToothCallBackHandle::~BlueToothCallBackHandle` | 析构 BlueToothCallBackHandle 对象。 | 已注释 | — |
| [0x473b4](0x473b4.c) | `spbt::BlueToothCallBackHandle::btAddrIsExistInVec` | 实现 btAddrIsExistInVec：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btAddrIsExistInVec、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x473d8](0x473d8.c) | `spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr` | BlueToothCallBackHandle：删除 VecElementByBTAddr。 | 已注释 | — |
| [0x4740c](0x4740c.c) | `spbt::BlueToothCallBackHandle::setIsBtOffToTurnON` | BlueToothCallBackHandle：设置 IsBtOffToTurnON。 | 已注释 | — |
| [0x47440](0x47440.c) | `spbt::BlueToothCallBackHandle::btSrv_isRemoteDeviceAclConnected` | 实现 btSrv\_isRemoteDeviceAclConnected：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btSrv\_isRemoteDeviceAclConnected、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、btAddrIsExistInVec、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCal… | 已确认（静态）、重点复核 | — |
| [0x47490](0x47490.c) | `spbt::BlueToothCallBackHandle::btSrv_getState` | 实现 btSrv\_getState：查询、读取或获取所需数据；调用 spbt::BlueToothCallBackHandle::btSrv\_getState、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/BlueToothCallba…"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x474c8](0x474c8.c) | `spbt::BlueToothCallBackHandle::btSrv_getScanMode` | 实现 btSrv\_getScanMode：解析输入并执行相应处理流程；调用 spbt::BlueToothCallBackHandle::btSrv\_getScanMode、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/BlueToothCallba…"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47500](0x47500.c) | `spbt::BlueToothCallBackHandle::btSrv_isDiscovering` | 实现 btSrv\_isDiscovering：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btSrv\_isDiscovering、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/BlueToothCallba…"，读写参数对象字段，… | 已确认（静态）、重点复核 | — |
| [0x47538](0x47538.c) | `spbt::BlueToothCallBackHandle::btSrv_isBtOffToTurnON` | 实现 btSrv\_isBtOffToTurnON：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btSrv\_isBtOffToTurnON、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/BlueToothCallba…"，读写参数对… | 已确认（静态）、重点复核 | — |
| [0x47570](0x47570.c) | `spbt::BlueToothCallBackHandle::setMicMuteStatus` | BlueToothCallBackHandle：设置 MicMuteStatus。 | 已注释 | — |
| [0x475a4](0x475a4.c) | `spbt::BlueToothCallBackHandle::getMicMuteStatus` | BlueToothCallBackHandle：读取 MicMuteStatus。 | 已注释 | — |
| [0x475dc](0x475dc.c) | `spbt::BlueToothCallBackHandle::BTServiceCbkHandle` | 实现 BTServiceCbkHandle：解析输入并执行相应处理流程；调用 spbt::BlueToothCallBackHandle::BTServiceCbkHandle、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、btAddrIsExistInVec、\_M\_realloc\_insert&lt;spbt::\_BTAddr\_const&amp;&gt;、deleteVecElementByBTAddr，使用字符串 "BluetoothCallBackEventHandle… | 已确认（静态）、重点复核 | — |
| [0x476b0](0x476b0.c) | `spbt::BlueToothCallBackHandle::BTServiceCbk` | 实现 BTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BlueToothCallBackHandle::BTServiceCbk、\_\_android\_log\_print、abort、BTServiceCbkHandle，使用字符串 "BlueToothCallBackHandle"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00047710） 按原厂 ELF（Thumb）反汇编至警告点：0x47710: 0x37704 ldr r7, \[r3\]；0x37708 mov ip, r7；0x37710 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47730](0x47730.c) | `spbt::BTUTF8CharCheck::isUTF8_2_HEAD` | BTUTF8CharCheck：判断是否为 UTF8\_2\_HEAD。 | 已注释 | — |
| [0x47740](0x47740.c) | `spbt::BTUTF8CharCheck::isUTF8_3_HEAD` | BTUTF8CharCheck：判断是否为 UTF8\_3\_HEAD。 | 已注释 | — |
| [0x47750](0x47750.c) | `spbt::BTUTF8CharCheck::isUTF8_4_HEAD` | BTUTF8CharCheck：判断是否为 UTF8\_4\_HEAD。 | 已注释 | — |
| [0x47760](0x47760.c) | `spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar` | BTUTF8CharCheck：检查 LastUTF8HeadInChar。 | 已注释 | — |
| [0x477f8](0x477f8.c) | `spbt::BTUTF8CharCheck::changeUTF8CharEndToValid` | 实现 changeUTF8CharEndToValid：中止执行流程或报告断言失败；调用 spbt::BTUTF8CharCheck::changeUTF8CharEndToValid、checkLastUTF8HeadInChar、memset、\_\_android\_log\_print、abort，使用字符串 "\[%s %s:%d\] AssertNotNull is not successfully.…"，并访问全局量 LAB\_00047832，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47890](0x47890.c) | `spbt::BTUTF8CharCheck::BTAudioCbk` | 实现 BTAudioCbk：中止执行流程或报告断言失败；调用 spbt::BTUTF8CharCheck::BTAudioCbk、\_\_android\_log\_print、abort、changeUTF8CharEndToValid，使用字符串 "BtUtf8CharCheck"，并访问全局量 LAB\_000478c8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00047924） 按原厂 ELF（Thumb）反汇编至警告点：0x47924: 0x37918 ldr r4, \[r3, #0x10\]；0x3791c mov ip, r4；0x37924 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47b68](0x47b68.c) | `spbt::IBlueTooth::getInterfaceDescriptor` | IBlueTooth：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x47b84](0x47b84.c) | `android::BpInterface<spbt::IBlueTooth>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x47b88](0x47b88.c) | `spbt::BpBlueTooth::bleStopAdv` | 实现 bleStopAdv：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleStopAdv、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47bc0](0x47bc0.c) | `spbt::BpBlueTooth::bleStartAdvScanResponse` | 实现 bleStartAdvScanResponse：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleStartAdvScanResponse、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47bf8](0x47bf8.c) | `spbt::BpBlueTooth::bleStartAdvEx` | 实现 bleStartAdvEx：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleStartAdvEx、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47c30](0x47c30.c) | `spbt::BpBlueTooth::bleStartAdv` | 实现 bleStartAdv：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleStartAdv、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47c68](0x47c68.c) | `spbt::BpBlueTooth::bleGetAdvPower` | 实现 bleGetAdvPower：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::bleGetAdvPower、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47ca0](0x47ca0.c) | `spbt::BpBlueTooth::bleSetParam` | 实现 bleSetParam：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleSetParam、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47cd8](0x47cd8.c) | `spbt::BpBlueTooth::bleDeinit` | 实现 bleDeinit：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleDeinit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x47d10](0x47d10.c) | `spbt::BpBlueTooth::bleInit` | 实现 bleInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleInit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47d48](0x47d48.c) | `spbt::BpBlueTooth::bleGattMgr_server_send_response` | 实现 bleGattMgr\_server\_send\_response：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_server\_send\_response、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47d80](0x47d80.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseStop` | 实现 bleGattMgr\_SetAdvertiseStop：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleGattMgr\_SetAdvertiseStop、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47db8](0x47db8.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseStart` | 实现 bleGattMgr\_SetAdvertiseStart：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleGattMgr\_SetAdvertiseStart、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47df0](0x47df0.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseParam` | 实现 bleGattMgr\_SetAdvertiseParam：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_SetAdvertiseParam、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47e28](0x47e28.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseData` | 实现 bleGattMgr\_SetAdvertiseData：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_SetAdvertiseData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47e60](0x47e60.c) | `spbt::BpBlueTooth::bleGattMgr_SetEventMask` | 实现 bleGattMgr\_SetEventMask：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_SetEventMask、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47e98](0x47e98.c) | `spbt::BpBlueTooth::bleGattMgr_addAllService` | 实现 bleGattMgr\_addAllService：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_addAllService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47ed0](0x47ed0.c) | `spbt::BpBlueTooth::bleGattMgr_addDescripService` | 实现 bleGattMgr\_addDescripService：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_addDescripService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47f08](0x47f08.c) | `spbt::BpBlueTooth::bleGattMgr_addCharacService` | 实现 bleGattMgr\_addCharacService：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_addCharacService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47f40](0x47f40.c) | `spbt::BpBlueTooth::bleGattMgr_addPrimaryService` | 实现 bleGattMgr\_addPrimaryService：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_addPrimaryService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47f78](0x47f78.c) | `spbt::BpBlueTooth::bleGattMgr_WriteData` | 实现 bleGattMgr\_WriteData：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr\_WriteData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47fb0](0x47fb0.c) | `spbt::BpBlueTooth::bleGattMgr_getConnectionState` | 实现 bleGattMgr\_getConnectionState：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::bleGattMgr\_getConnectionState、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47fe8](0x47fe8.c) | `spbt::BpBlueTooth::bleGattMgr_Disconnect` | 实现 bleGattMgr\_Disconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleGattMgr\_Disconnect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48020](0x48020.c) | `spbt::BpBlueTooth::bleGattMgr_Connect` | 实现 bleGattMgr\_Connect：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleGattMgr\_Connect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48058](0x48058.c) | `spbt::BpBlueTooth::bleGattMgr_CancelDiscovery` | 实现 bleGattMgr\_CancelDiscovery：处理相关业务逻辑；调用 spbt::BpBlueTooth::bleGattMgr\_CancelDiscovery、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48090](0x48090.c) | `spbt::BpBlueTooth::bleGattMgr_StartDiscovery` | 实现 bleGattMgr\_StartDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleGattMgr\_StartDiscovery、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x480c8](0x480c8.c) | `spbt::BpBlueTooth::bleGattMgr_unregGattUuid` | 实现 bleGattMgr\_unregGattUuid：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleGattMgr\_unregGattUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48100](0x48100.c) | `spbt::BpBlueTooth::bleGattMgr_regGattUuid` | 实现 bleGattMgr\_regGattUuid：处理相关业务逻辑；调用 spbt::BpBlueTooth::bleGattMgr\_regGattUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48138](0x48138.c) | `spbt::BpBlueTooth::btRfcommMgr_sendData` | 实现 btRfcommMgr\_sendData：设置、写入或发送数据；调用 spbt::BpBlueTooth::btRfcommMgr\_sendData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48170](0x48170.c) | `spbt::BpBlueTooth::btRfcommMgr_disconnect` | 实现 btRfcommMgr\_disconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btRfcommMgr\_disconnect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x481a8](0x481a8.c) | `spbt::BpBlueTooth::btRfcommMgr_connect` | 实现 btRfcommMgr\_connect：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btRfcommMgr\_connect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x481e0](0x481e0.c) | `spbt::BpBlueTooth::btRfcommMgr_getLocalProtocolVersion` | 实现 btRfcommMgr\_getLocalProtocolVersion：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btRfcommMgr\_getLocalProtocolVersion、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48218](0x48218.c) | `spbt::BpBlueTooth::btRfcommMgr_disconnectReceiver` | 实现 btRfcommMgr\_disconnectReceiver：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btRfcommMgr\_disconnectReceiver、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48250](0x48250.c) | `spbt::BpBlueTooth::btRfcommMgr_connectReceiver` | 实现 btRfcommMgr\_connectReceiver：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btRfcommMgr\_connectReceiver、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48288](0x48288.c) | `spbt::BpBlueTooth::btRfcommMgr_unregService` | 实现 btRfcommMgr\_unregService：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btRfcommMgr\_unregService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x482c0](0x482c0.c) | `spbt::BpBlueTooth::btRfcommMgr_regService` | 实现 btRfcommMgr\_regService：处理相关业务逻辑；调用 spbt::BpBlueTooth::btRfcommMgr\_regService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x482f8](0x482f8.c) | `spbt::BpBlueTooth::btRfcommMgr_unbondCallBack` | 实现 btRfcommMgr\_unbondCallBack：处理相关业务逻辑；调用 spbt::BpBlueTooth::btRfcommMgr\_unbondCallBack、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48330](0x48330.c) | `spbt::BpBlueTooth::btRfcommMgr_bondCallBack` | 实现 btRfcommMgr\_bondCallBack：处理相关业务逻辑；调用 spbt::BpBlueTooth::btRfcommMgr\_bondCallBack、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48368](0x48368.c) | `spbt::BpBlueTooth::btHidMgr_sendHidData` | 实现 btHidMgr\_sendHidData：设置、写入或发送数据；调用 spbt::BpBlueTooth::btHidMgr\_sendHidData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x483a0](0x483a0.c) | `spbt::BpBlueTooth::btHidMgr_unregDesc` | 实现 btHidMgr\_unregDesc：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btHidMgr\_unregDesc、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x483d8](0x483d8.c) | `spbt::BpBlueTooth::btHidMgr_regDesc_ex` | 实现 btHidMgr\_regDesc\_ex：处理相关业务逻辑；调用 spbt::BpBlueTooth::btHidMgr\_regDesc\_ex、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48410](0x48410.c) | `spbt::BpBlueTooth::btHidMgr_regDesc` | 实现 btHidMgr\_regDesc：处理相关业务逻辑；调用 spbt::BpBlueTooth::btHidMgr\_regDesc、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48448](0x48448.c) | `spbt::BpBlueTooth::btSppMgr_sendData` | 实现 btSppMgr\_sendData：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSppMgr\_sendData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48480](0x48480.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume` | 实现 btAudioMgr\_SendCmd\_setAbsoluteVolume：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_setAbsoluteVolume、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x484b8](0x484b8.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo` | 实现 btAudioMgr\_SendCmd\_getNowPlayingInfo：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_getNowPlayingInfo、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x484f0](0x484f0.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doSearchSong` | 实现 btAudioMgr\_SendCmd\_doSearchSong：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_doSearchSong、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48528](0x48528.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doAddMediaToNowPlayingList` | 实现 btAudioMgr\_SendCmd\_doAddMediaToNowPlayingList：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_doAddMediaToNowPlayingList、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48560](0x48560.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doPlayMedia` | 实现 btAudioMgr\_SendCmd\_doPlayMedia：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_doPlayMedia、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48598](0x48598.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getFolderInfo` | 实现 btAudioMgr\_SendCmd\_getFolderInfo：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_getFolderInfo、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x485d0](0x485d0.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doFolderDown` | 实现 btAudioMgr\_SendCmd\_doFolderDown：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_doFolderDown、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48608](0x48608.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doFolderUp` | 实现 btAudioMgr\_SendCmd\_doFolderUp：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_doFolderUp、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48640](0x48640.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_setCurrentPlayer` | 实现 btAudioMgr\_SendCmd\_setCurrentPlayer：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_setCurrentPlayer、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48678](0x48678.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getPlayerInfo` | 实现 btAudioMgr\_SendCmd\_getPlayerInfo：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_getPlayerInfo、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x486b0](0x486b0.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doPreviousGroup` | 实现 btAudioMgr\_SendCmd\_doPreviousGroup：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_doPreviousGroup、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x486e8](0x486e8.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doNextGroup` | 实现 btAudioMgr\_SendCmd\_doNextGroup：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_doNextGroup、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48720](0x48720.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpMusicInfo` | 实现 btAudioMgr\_SendCmd\_getAvrcpMusicInfo：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_getAvrcpMusicInfo、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48758](0x48758.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue` | 实现 btAudioMgr\_SendCmd\_setAvrcpPlayerAppSettingValue：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_setAvrcpPlayerAppSettingValue、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48790](0x48790.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue` | 实现 btAudioMgr\_SendCmd\_getAvrcpPlayerAppSettingValue：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_getAvrcpPlayerAppSettingValue、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x487c8](0x487c8.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpPlayStatus` | 实现 btAudioMgr\_SendCmd\_getAvrcpPlayStatus：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_getAvrcpPlayStatus、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48800](0x48800.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_sendAvrcpPassThroughCommand` | 实现 btAudioMgr\_SendCmd\_sendAvrcpPassThroughCommand：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_SendCmd\_sendAvrcpPassThroughCommand、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48838](0x48838.c) | `spbt::BpBlueTooth::btAudioMgr_setAVRCPCoverPath` | 实现 btAudioMgr\_setAVRCPCoverPath：设置、写入或发送数据；调用 spbt::BpBlueTooth::btAudioMgr\_setAVRCPCoverPath、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48870](0x48870.c) | `spbt::BpBlueTooth::btAudioMgr_listPlayerSettingValidValues` | 实现 btAudioMgr\_listPlayerSettingValidValues：处理相关业务逻辑；调用 spbt::BpBlueTooth::btAudioMgr\_listPlayerSettingValidValues、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x488a8](0x488a8.c) | `spbt::BpBlueTooth::btAudioMgr_getAvrcpVersion` | 实现 btAudioMgr\_getAvrcpVersion：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btAudioMgr\_getAvrcpVersion、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x488e0](0x488e0.c) | `spbt::BpBlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported` | 实现 btAudioMgr\_isAvrcp14BrowsingChanelSupported：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btAudioMgr\_isAvrcp14BrowsingChanelSupported、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48918](0x48918.c) | `spbt::BpBlueTooth::btAudioMgr_getA2dpSampleRate` | 实现 btAudioMgr\_getA2dpSampleRate：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btAudioMgr\_getA2dpSampleRate、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48950](0x48950.c) | `spbt::BpBlueTooth::btAudioMgr_isDeviceAudioOccupied` | 实现 btAudioMgr\_isDeviceAudioOccupied：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btAudioMgr\_isDeviceAudioOccupied、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48988](0x48988.c) | `spbt::BpBlueTooth::btAudioMgr_getAudioStatus` | 实现 btAudioMgr\_getAudioStatus：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btAudioMgr\_getAudioStatus、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x489c0](0x489c0.c) | `spbt::BpBlueTooth::btAudioMgr_disallowAudioIn` | 实现 btAudioMgr\_disallowAudioIn：处理相关业务逻辑；调用 spbt::BpBlueTooth::btAudioMgr\_disallowAudioIn、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x489f8](0x489f8.c) | `spbt::BpBlueTooth::btAudioMgr_allowAudioIn` | 实现 btAudioMgr\_allowAudioIn：处理相关业务逻辑；调用 spbt::BpBlueTooth::btAudioMgr\_allowAudioIn、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48a30](0x48a30.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_setFeature` | 实现 btPhoneMgr\_pbap\_test\_setFeature：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr\_pbap\_test\_setFeature、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48a68](0x48a68.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_getPhoneBook` | 实现 btPhoneMgr\_pbap\_test\_getPhoneBook：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr\_pbap\_test\_getPhoneBook、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48aa0](0x48aa0.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_disconnect` | 实现 btPhoneMgr\_pbap\_test\_disconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btPhoneMgr\_pbap\_test\_disconnect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48ad8](0x48ad8.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_connect` | 实现 btPhoneMgr\_pbap\_test\_connect：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btPhoneMgr\_pbap\_test\_connect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48b10](0x48b10.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_deinit` | 实现 btPhoneMgr\_pbap\_test\_deinit：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btPhoneMgr\_pbap\_test\_deinit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48b48](0x48b48.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_init` | 实现 btPhoneMgr\_pbap\_test\_init：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btPhoneMgr\_pbap\_test\_init、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48b80](0x48b80.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_pullVcardList` | 实现 btPhoneMgr\_BTPhonebook\_pullVcardList：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhonebook\_pullVcardList、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48bb8](0x48bb8.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook` | 实现 btPhoneMgr\_BTPhonebook\_cancelReloadPhonebook：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhonebook\_cancelReloadPhonebook、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48bf0](0x48bf0.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly` | 实现 btPhoneMgr\_BTPhonebook\_reloadPhonebookDataDirectly：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhonebook\_reloadPhonebookDataDirectly、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48c28](0x48c28.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_loadHistoryLogData` | 实现 btPhoneMgr\_BTPhonebook\_loadHistoryLogData：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhonebook\_loadHistoryLogData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48c60](0x48c60.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getOutgoingCall` | 实现 btPhoneMgr\_BTPhone\_getOutgoingCall：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_getOutgoingCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48c98](0x48c98.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getIncomingCall` | 实现 btPhoneMgr\_BTPhone\_getIncomingCall：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_getIncomingCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48cd0](0x48cd0.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getHoldCall` | 实现 btPhoneMgr\_BTPhone\_getHoldCall：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_getHoldCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48d08](0x48d08.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getProgressingCall` | 实现 btPhoneMgr\_BTPhone\_getProgressingCall：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_getProgressingCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48d40](0x48d40.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_toggleHandsfree` | 实现 btPhoneMgr\_BTPhone\_toggleHandsfree：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_toggleHandsfree、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48d78](0x48d78.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition` | 实现 btPhoneMgr\_BTPhone\_deactivateVoiceRecognition：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_deactivateVoiceRecognition、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48db0](0x48db0.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition` | 实现 btPhoneMgr\_BTPhone\_activateVoiceRecognition：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_activateVoiceRecognition、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48de8](0x48de8.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_holdCall` | 实现 btPhoneMgr\_BTPhone\_holdCall：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_holdCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48e20](0x48e20.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_hangupCall` | 实现 btPhoneMgr\_BTPhone\_hangupCall：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_hangupCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48e58](0x48e58.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_rejectCall` | 实现 btPhoneMgr\_BTPhone\_rejectCall：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_rejectCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48e90](0x48e90.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_acceptCall` | 实现 btPhoneMgr\_BTPhone\_acceptCall：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_acceptCall、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48ec8](0x48ec8.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_PressDtmf` | 实现 btPhoneMgr\_BTPhone\_PressDtmf：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_PressDtmf、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48f00](0x48f00.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_dial` | 实现 btPhoneMgr\_BTPhone\_dial：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_dial、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48f38](0x48f38.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getVRStatus` | 实现 btPhoneMgr\_BTPhone\_getVRStatus：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_getVRStatus、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48f70](0x48f70.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate` | 实现 btPhoneMgr\_BTPhone\_getScoSamplingRate：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_BTPhone\_getScoSamplingRate、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48fa8](0x48fa8.c) | `spbt::BpBlueTooth::btPhoneMgr_setSpkVol` | 实现 btPhoneMgr\_setSpkVol：设置、写入或发送数据；调用 spbt::BpBlueTooth::btPhoneMgr\_setSpkVol、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48fe0](0x48fe0.c) | `spbt::BpBlueTooth::btPhoneMgr_setPlayRingtoneMode` | 实现 btPhoneMgr\_setPlayRingtoneMode：设置、写入或发送数据；调用 spbt::BpBlueTooth::btPhoneMgr\_setPlayRingtoneMode、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49018](0x49018.c) | `spbt::BpBlueTooth::btPhoneMgr_clearRingtone` | 实现 btPhoneMgr\_clearRingtone：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btPhoneMgr\_clearRingtone、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49050](0x49050.c) | `spbt::BpBlueTooth::btPhoneMgr_setRingtone` | 实现 btPhoneMgr\_setRingtone：设置、写入或发送数据；调用 spbt::BpBlueTooth::btPhoneMgr\_setRingtone、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49088](0x49088.c) | `spbt::BpBlueTooth::btPhoneMgr_isMicMute` | 实现 btPhoneMgr\_isMicMute：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr\_isMicMute、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x490c0](0x490c0.c) | `spbt::BpBlueTooth::btPhoneMgr_muteMic` | 实现 btPhoneMgr\_muteMic：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_muteMic、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x490f8](0x490f8.c) | `spbt::BpBlueTooth::btPhoneMgr_disallowHfpAudio` | 实现 btPhoneMgr\_disallowHfpAudio：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_disallowHfpAudio、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49130](0x49130.c) | `spbt::BpBlueTooth::btPhoneMgr_allowHfpAudio` | 实现 btPhoneMgr\_allowHfpAudio：处理相关业务逻辑；调用 spbt::BpBlueTooth::btPhoneMgr\_allowHfpAudio、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49168](0x49168.c) | `spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallNum` | 实现 btPhoneMgr\_getOutgoingCallNum：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_getOutgoingCallNum、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x491a0](0x491a0.c) | `spbt::BpBlueTooth::btPhoneMgr_getIncomingCallNum` | 实现 btPhoneMgr\_getIncomingCallNum：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_getIncomingCallNum、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x491d8](0x491d8.c) | `spbt::BpBlueTooth::btPhoneMgr_getProgressCallPhone` | 实现 btPhoneMgr\_getProgressCallPhone：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_getProgressCallPhone、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49210](0x49210.c) | `spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone` | 实现 btPhoneMgr\_getOutgoingCallPhone：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_getOutgoingCallPhone、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49248](0x49248.c) | `spbt::BpBlueTooth::btPhoneMgr_getIncomingCallPhone` | 实现 btPhoneMgr\_getIncomingCallPhone：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btPhoneMgr\_getIncomingCallPhone、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49280](0x49280.c) | `spbt::BpBlueTooth::btPhoneMgr_isHistoryDownloading` | 实现 btPhoneMgr\_isHistoryDownloading：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr\_isHistoryDownloading、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x492b8](0x492b8.c) | `spbt::BpBlueTooth::btPhoneMgr_isPhonebookDownloading` | 实现 btPhoneMgr\_isPhonebookDownloading：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr\_isPhonebookDownloading、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x492f0](0x492f0.c) | `spbt::BpBlueTooth::btPhoneMgr_isCallProgressing` | 实现 btPhoneMgr\_isCallProgressing：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btPhoneMgr\_isCallProgressing、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49328](0x49328.c) | `spbt::BpBlueTooth::btSrvTest_pcDeinit` | 实现 btSrvTest\_pcDeinit：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrvTest\_pcDeinit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49360](0x49360.c) | `spbt::BpBlueTooth::btSrvTest_micLoopback` | 实现 btSrvTest\_micLoopback：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_micLoopback、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49398](0x49398.c) | `spbt::BpBlueTooth::btSrvTest_setPower` | 实现 btSrvTest\_setPower：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_setPower、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x493d0](0x493d0.c) | `spbt::BpBlueTooth::btSrvTest_pcInit` | 实现 btSrvTest\_pcInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrvTest\_pcInit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49408](0x49408.c) | `spbt::BpBlueTooth::btSrvTest_setTxPowerLeavel` | 实现 btSrvTest\_setTxPowerLeavel：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_setTxPowerLeavel、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49440](0x49440.c) | `spbt::BpBlueTooth::btSrvTest_reset` | 实现 btSrvTest\_reset：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrvTest\_reset、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49478](0x49478.c) | `spbt::BpBlueTooth::btSrvTest_vcoSwitchHop` | 实现 btSrvTest\_vcoSwitchHop：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_vcoSwitchHop、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x494b0](0x494b0.c) | `spbt::BpBlueTooth::btSrvTest_setTxPackageType` | 实现 btSrvTest\_setTxPackageType：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_setTxPackageType、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x494e8](0x494e8.c) | `spbt::BpBlueTooth::btSrvTest_sendPackagedCmd` | 实现 btSrvTest\_sendPackagedCmd：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrvTest\_sendPackagedCmd、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49520](0x49520.c) | `spbt::BpBlueTooth::btSrvTest_setPattern` | 实现 btSrvTest\_setPattern：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_setPattern、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49558](0x49558.c) | `spbt::BpBlueTooth::btSrvTest_setTransMode` | 实现 btSrvTest\_setTransMode：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_setTransMode、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49590](0x49590.c) | `spbt::BpBlueTooth::btSrvTest_setEdrType` | 实现 btSrvTest\_setEdrType：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_setEdrType、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x495c8](0x495c8.c) | `spbt::BpBlueTooth::btSrvTest_setHop` | 实现 btSrvTest\_setHop：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest\_setHop、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49600](0x49600.c) | `spbt::BpBlueTooth::btSrvTest_vcoInit` | 实现 btSrvTest\_vcoInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrvTest\_vcoInit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49638](0x49638.c) | `spbt::BpBlueTooth::btSrvTest_rxInit` | 实现 btSrvTest\_rxInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrvTest\_rxInit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49670](0x49670.c) | `spbt::BpBlueTooth::btSrvTest_txInit` | 实现 btSrvTest\_txInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrvTest\_txInit、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x496a8](0x496a8.c) | `spbt::BpBlueTooth::btSrv_GattSetEventMask` | 实现 btSrv\_GattSetEventMask：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_GattSetEventMask、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x496e0](0x496e0.c) | `spbt::BpBlueTooth::btSrv_GattDisconnect` | 实现 btSrv\_GattDisconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_GattDisconnect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49718](0x49718.c) | `spbt::BpBlueTooth::btSrv_GattWriteData` | 实现 btSrv\_GattWriteData：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_GattWriteData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49750](0x49750.c) | `spbt::BpBlueTooth::btSrv_GattaddAllService` | 实现 btSrv\_GattaddAllService：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_GattaddAllService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49788](0x49788.c) | `spbt::BpBlueTooth::btSrv_GattaddDescripService` | 实现 btSrv\_GattaddDescripService：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_GattaddDescripService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x497c0](0x497c0.c) | `spbt::BpBlueTooth::btSrv_GattaddCharacService` | 实现 btSrv\_GattaddCharacService：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_GattaddCharacService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x497f8](0x497f8.c) | `spbt::BpBlueTooth::btSrv_GattaddPrimaryService` | 实现 btSrv\_GattaddPrimaryService：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_GattaddPrimaryService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49830](0x49830.c) | `spbt::BpBlueTooth::btSrv_GattunregGattUuid` | 实现 btSrv\_GattunregGattUuid：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_GattunregGattUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49868](0x49868.c) | `spbt::BpBlueTooth::btSrv_GattregGattUuid` | 实现 btSrv\_GattregGattUuid：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_GattregGattUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x498a0](0x498a0.c) | `spbt::BpBlueTooth::btSrv_getPhoneCurrentTime` | 实现 btSrv\_getPhoneCurrentTime：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getPhoneCurrentTime、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x498d8](0x498d8.c) | `spbt::BpBlueTooth::btSrv_getLocalOobData` | 实现 btSrv\_getLocalOobData：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getLocalOobData、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49910](0x49910.c) | `spbt::BpBlueTooth::btSrv_unregSdpRfcommUuid` | 实现 btSrv\_unregSdpRfcommUuid：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_unregSdpRfcommUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49948](0x49948.c) | `spbt::BpBlueTooth::btSrv_regSdpRfcommUuid` | 实现 btSrv\_regSdpRfcommUuid：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_regSdpRfcommUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49980](0x49980.c) | `spbt::BpBlueTooth::btSrv_getVersion` | 实现 btSrv\_getVersion：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getVersion、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x499b8](0x499b8.c) | `spbt::BpBlueTooth::btSrv_getDeviceUuid` | 实现 btSrv\_getDeviceUuid：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getDeviceUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x499f0](0x499f0.c) | `spbt::BpBlueTooth::btSrv_setLocalUuid` | 实现 btSrv\_setLocalUuid：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setLocalUuid、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49a28](0x49a28.c) | `spbt::BpBlueTooth::btSrv_setDutMode` | 实现 btSrv\_setDutMode：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setDutMode、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49a60](0x49a60.c) | `spbt::BpBlueTooth::btSrv_factoryReset` | 实现 btSrv\_factoryReset：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_factoryReset、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49a98](0x49a98.c) | `spbt::BpBlueTooth::btSrv_userReset` | 实现 btSrv\_userReset：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_userReset、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49ad0](0x49ad0.c) | `spbt::BpBlueTooth::btSrv_getDenyConnection` | 实现 btSrv\_getDenyConnection：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getDenyConnection、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49b08](0x49b08.c) | `spbt::BpBlueTooth::btSrv_clearDenyConnection` | 实现 btSrv\_clearDenyConnection：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_clearDenyConnection、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49b40](0x49b40.c) | `spbt::BpBlueTooth::btSrv_setDenyConnection` | 实现 btSrv\_setDenyConnection：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setDenyConnection、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49b78](0x49b78.c) | `spbt::BpBlueTooth::btSrv_getConnectionState` | 实现 btSrv\_getConnectionState：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getConnectionState、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49bb0](0x49bb0.c) | `spbt::BpBlueTooth::btSrv_disconnect` | 实现 btSrv\_disconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_disconnect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49be8](0x49be8.c) | `spbt::BpBlueTooth::btSrv_connect` | 实现 btSrv\_connect：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_connect、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c20](0x49c20.c) | `spbt::BpBlueTooth::btSrv_setPairMode` | 实现 btSrv\_setPairMode：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setPairMode、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c58](0x49c58.c) | `spbt::BpBlueTooth::btSrv_setPairingConfirmation` | 实现 btSrv\_setPairingConfirmation：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setPairingConfirmation、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c90](0x49c90.c) | `spbt::BpBlueTooth::btSrv_getLocalPin` | 实现 btSrv\_getLocalPin：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getLocalPin、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49cc8](0x49cc8.c) | `spbt::BpBlueTooth::btSrv_setLocalPin` | 实现 btSrv\_setLocalPin：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setLocalPin、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d00](0x49d00.c) | `spbt::BpBlueTooth::btSrv_setPinReply` | 实现 btSrv\_setPinReply：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setPinReply、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d38](0x49d38.c) | `spbt::BpBlueTooth::btSrv_removeBond` | 实现 btSrv\_removeBond：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_removeBond、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d70](0x49d70.c) | `spbt::BpBlueTooth::btSrv_isA2dpOutOn` | 实现 btSrv\_isA2dpOutOn：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv\_isA2dpOutOn、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49da8](0x49da8.c) | `spbt::BpBlueTooth::btSrv_isA2dpInOn` | 实现 btSrv\_isA2dpInOn：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv\_isA2dpInOn、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49de0](0x49de0.c) | `spbt::BpBlueTooth::btSrv_isScoAudioOn` | 实现 btSrv\_isScoAudioOn：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv\_isScoAudioOn、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49e18](0x49e18.c) | `spbt::BpBlueTooth::btSrv_setDiscoverableTimeout` | 实现 btSrv\_setDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::BpBlueTooth::btSrv\_setDiscoverableTimeout、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49e50](0x49e50.c) | `spbt::BpBlueTooth::btSrv_getDiscoverableTimeout` | 实现 btSrv\_getDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::BpBlueTooth::btSrv\_getDiscoverableTimeout、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49e88](0x49e88.c) | `spbt::BpBlueTooth::btSrv_disable` | 实现 btSrv\_disable：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_disable、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49ec0](0x49ec0.c) | `spbt::BpBlueTooth::btSrv_enable_ex` | 实现 btSrv\_enable\_ex：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_enable\_ex、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49ef8](0x49ef8.c) | `spbt::BpBlueTooth::btSrv_isBtOffToTurnON` | 实现 btSrv\_isBtOffToTurnON：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv\_isBtOffToTurnON、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49f30](0x49f30.c) | `spbt::BpBlueTooth::btSrv_enable` | 实现 btSrv\_enable：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_enable、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49f68](0x49f68.c) | `spbt::BpBlueTooth::btSrv_setLocalBtAddr` | 实现 btSrv\_setLocalBtAddr：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setLocalBtAddr、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49fa0](0x49fa0.c) | `spbt::BpBlueTooth::btSrv_getLocalBtAddr` | 实现 btSrv\_getLocalBtAddr：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getLocalBtAddr、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49fd8](0x49fd8.c) | `spbt::BpBlueTooth::btSrv_setLocalBtName` | 实现 btSrv\_setLocalBtName：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setLocalBtName、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a010](0x4a010.c) | `spbt::BpBlueTooth::btSrv_getLocalBtName` | 实现 btSrv\_getLocalBtName：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getLocalBtName、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a048](0x4a048.c) | `spbt::BpBlueTooth::btSrv_getDeviceState` | 实现 btSrv\_getDeviceState：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getDeviceState、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a080](0x4a080.c) | `spbt::BpBlueTooth::btSrv_setBondedDevice` | 实现 btSrv\_setBondedDevice：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setBondedDevice、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a0b8](0x4a0b8.c) | `spbt::BpBlueTooth::btSrv_getBondedDeviceByIndex` | 实现 btSrv\_getBondedDeviceByIndex：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getBondedDeviceByIndex、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a0f0](0x4a0f0.c) | `spbt::BpBlueTooth::btSrv_getBondedDevicesNum` | 实现 btSrv\_getBondedDevicesNum：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getBondedDevicesNum、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a128](0x4a128.c) | `spbt::BpBlueTooth::btSrv_createBond` | 实现 btSrv\_createBond：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_createBond、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a160](0x4a160.c) | `spbt::BpBlueTooth::btSrv_getRemoteDeviceByIndex` | 实现 btSrv\_getRemoteDeviceByIndex：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getRemoteDeviceByIndex、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a198](0x4a198.c) | `spbt::BpBlueTooth::btSrv_getRemoteDevice` | 实现 btSrv\_getRemoteDevice：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getRemoteDevice、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a1d0](0x4a1d0.c) | `spbt::BpBlueTooth::btSrv_getRemoteDevicesNum` | 实现 btSrv\_getRemoteDevicesNum：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getRemoteDevicesNum、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a208](0x4a208.c) | `spbt::BpBlueTooth::btSrv_getState` | 实现 btSrv\_getState：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv\_getState、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a240](0x4a240.c) | `spbt::BpBlueTooth::btSrv_startDiscovery` | 实现 btSrv\_startDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_startDiscovery、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a278](0x4a278.c) | `spbt::BpBlueTooth::btSrv_cancelDiscovery` | 实现 btSrv\_cancelDiscovery：处理相关业务逻辑；调用 spbt::BpBlueTooth::btSrv\_cancelDiscovery、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a2b0](0x4a2b0.c) | `spbt::BpBlueTooth::btSrv_isDiscovering` | 实现 btSrv\_isDiscovering：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv\_isDiscovering、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a2e8](0x4a2e8.c) | `spbt::BpBlueTooth::btSrv_isRemoteDeviceAclConnected` | 实现 btSrv\_isRemoteDeviceAclConnected：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv\_isRemoteDeviceAclConnected、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a320](0x4a320.c) | `spbt::BpBlueTooth::btSrv_isEnabled` | 实现 btSrv\_isEnabled：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrv\_isEnabled、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a358](0x4a358.c) | `spbt::BpBlueTooth::btSrv_getScanMode` | 实现 btSrv\_getScanMode：解析输入并执行相应处理流程；调用 spbt::BpBlueTooth::btSrv\_getScanMode、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a390](0x4a390.c) | `spbt::BpBlueTooth::btSrv_setScanMode` | 实现 btSrv\_setScanMode：解析输入并执行相应处理流程；调用 spbt::BpBlueTooth::btSrv\_setScanMode、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a3c8](0x4a3c8.c) | `spbt::BpBlueTooth::btSrv_stopDroppedAutoConnection` | 实现 btSrv\_stopDroppedAutoConnection：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_stopDroppedAutoConnection、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a400](0x4a400.c) | `spbt::BpBlueTooth::btSrv_setDropAutoConnectionSwitch` | 实现 btSrv\_setDropAutoConnectionSwitch：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv\_setDropAutoConnectionSwitch、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a438](0x4a438.c) | `spbt::BpBlueTooth::btSrv_startAutoConnectionAddr` | 实现 btSrv\_startAutoConnectionAddr：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_startAutoConnectionAddr、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a470](0x4a470.c) | `spbt::BpBlueTooth::btSrv_stopAutoConnection` | 实现 btSrv\_stopAutoConnection：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_stopAutoConnection、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a4a8](0x4a4a8.c) | `spbt::BpBlueTooth::btSrv_startAutoConnection` | 实现 btSrv\_startAutoConnection：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_startAutoConnection、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a4e0](0x4a4e0.c) | `spbt::BpBlueTooth::btSrv_deinitBTService` | 实现 btSrv\_deinitBTService：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btSrv\_deinitBTService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a518](0x4a518.c) | `spbt::BpBlueTooth::btSrv_initBTService` | 实现 btSrv\_initBTService：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::btSrv\_initBTService、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a550](0x4a550.c) | `spbt::BpBlueTooth::releaseCallback` | 实现 releaseCallback：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::releaseCallback、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a588](0x4a588.c) | `spbt::BpBlueTooth::establishCallback` | 实现 establishCallback：处理相关业务逻辑；调用 spbt::BpBlueTooth::establishCallback、\_\_android\_log\_print，使用字符串 "IBlueTooth"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a5c0](0x4a5c0.c) | `spbt::BpBlueTooth::unregisterBTCallback` | BpBlueTooth：注销 BTCallback。 | 已注释 | — |
| [0x4a5f8](0x4a5f8.c) | `spbt::BpBlueTooth::registerBTCallback` | BpBlueTooth：注册 BTCallback。 | 已注释 | — |
| [0x4a630](0x4a630.c) | `spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient` | 构造 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4a694](0x4a694.c) | `spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient` | 构造 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4a718](0x4a718.c) | `spbt::IBlueTooth::IBlueTooth` | 构造 IBlueTooth 对象。 | 已注释 | — |
| [0x4a734](0x4a734.c) | `spbt::IBlueTooth::IBlueTooth` | 构造 IBlueTooth 对象。 | 已注释 | — |
| [0x4a7b4](0x4a7b4.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a834](0x4a834.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a83c](0x4a83c.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a844](0x4a844.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a854](0x4a854.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a85a](0x4a85a.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a86e](0x4a86e.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a87e](0x4a87e.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a884](0x4a884.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a88c](0x4a88c.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a89e](0x4a89e.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a8b2](0x4a8b2.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a8c4](0x4a8c4.c) | `spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer` | 实现 releaseBTPhoneHistoryRecordBuffer：清理、释放相关资源或注销对象；调用 spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer、operator\_delete\_\_，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a8f0](0x4a8f0.c) | `spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex` | BnBlueTooth：添加 BTPhoneHistoryRecordIndex。 | 已注释 | — |
| [0x4a908](0x4a908.c) | `spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex` | BnBlueTooth：读取 BTPhoneHistoryRecordIndex。 | 已注释 | — |
| [0x4a91c](0x4a91c.c) | `android::BnInterface<spbt::IBlueTooth>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x4a958](0x4a958.c) | `android::BnInterface<spbt::IBlueTooth>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x4a9a8](0x4a9a8.c) | `spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl` | 构造 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4a9fc](0x4a9fc.c) | `spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl` | 构造 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4aa1c](0x4aa1c.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>` | 构造 wp 对象。 | 已注释 | — |
| [0x4aa3e](0x4aa3e.c) | `android::wp<android::IBinder::DeathRecipient>::~wp` | 析构 wp 对象。 | 已注释 | — |
| [0x4ab14](0x4ab14.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab1c](0x4ab1c.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab24](0x4ab24.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab34](0x4ab34.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab48](0x4ab48.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab58](0x4ab58.c) | `android::BpInterface<spbt::IBlueTooth>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x4ab98](0x4ab98.c) | `spbt::BpBlueTooth::BpBlueTooth` | 构造 BpBlueTooth 对象。 | 已注释 | — |
| [0x4abec](0x4abec.c) | `spbt::BpBlueTooth::BpBlueTooth` | 构造 BpBlueTooth 对象。 | 已注释 | — |
| [0x4ac0c](0x4ac0c.c) | `android::BpInterface<spbt::IBlueTooth>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x4ac60](0x4ac60.c) | `spbt::IBlueTooth::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 spbt::IBlueTooth::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ad28](0x4ad28.c) | `android::sp<android::IBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ad42](0x4ad42.c) | `android::sp<spbt::BpBlueToothCallbackImpl>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ad5c](0x4ad5c.c) | `android::sp<spbt::BTApplicationDeathRecipient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ad76](0x4ad76.c) | `android::sp<spbt::BTApplicationDeathRecipient>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x4ad92](0x4ad92.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4adac](0x4adac.c) | `android::sp<spbt::IBlueToothDataReceiver>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4aea4](0x4aea4.c) | `spbt::BnBlueTooth::BnBlueTooth` | 构造 BnBlueTooth 对象。 | 已注释 | — |
| [0x4aeac](0x4aeac.c) | `spbt::BnBlueTooth::BnBlueTooth` | 构造 BnBlueTooth 对象。 | 已注释 | — |
| [0x4aeb4](0x4aeb4.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>` | 实现 \_M\_insert\_unique&lt;std::pair&lt;unsigned\_int\_const,android::sp&lt;spbt::BTApplicationDeathRecipient&gt;&gt;&gt;：设置、写入或发送数据；调用 android::sp&lt;spbt::BTApplicationDeathRecipient&gt; &gt; &gt;、android::sp&lt;spbt::BTApplicationDeathRecipient&gt;&gt;&gt;、std::\_Rb\_tree\_decrement、operator\_new、sp，操作全局量… | 已确认（静态）、重点复核 | — |
| [0x4af66](0x4af66.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::erase` | \_Rb\_tree：移除指定元素。 | 已注释 | — |
| [0x4b014](0x4b014.c) | `spbt::BnBlueTooth::onTransact` | BnBlueTooth：处理 Transact 事件。 | 已注释 | — |
| [0x4d87c](0x4d87c.c) | `spbt::BnBlueTooth::onTransact` | BnBlueTooth：处理 Transact 事件。 | 已注释 | — |
| [0x4d884](0x4d884.c) | `spbt::BTApplicationDeathRecipient::binderDied` | 实现 binderDied：处理相关业务逻辑；调用 spbt::BTApplicationDeathRecipient::binderDied、\_\_android\_log\_print、sp、erase、wp&lt;spbt::BTApplicationDeathRecipient&gt;，使用字符串 "IBlueTooth"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d974](0x4d974.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d97c](0x4d97c.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d982](0x4d982.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d992](0x4d992.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9a6](0x4d9a6.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9ac](0x4d9ac.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9bc](0x4d9bc.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9c4](0x4d9c4.c) | `spbt::BlueToothDataReceiverItf::processRfcommData` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4d9c6](0x4d9c6.c) | `spbt::BlueToothDataReceiverItf::processRfcommConnect` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4d9c8](0x4d9c8.c) | `spbt::BlueToothDataReceiverItf::processRfcommDisconnect` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4d9cc](0x4d9cc.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4d9f4](0x4d9f4.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4da04](0x4da04.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4da18](0x4da18.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4da28](0x4da28.c) | `spbt::BlueToothRfcommDataReceiver::processRfcommData` | 实现 processRfcommData：解析输入并执行相应处理流程；调用 spbt::BlueToothRfcommDataReceiver::processRfcommData、\_\_dynamic\_cast、\_\_android\_log\_print，使用字符串 "BluetoothDataReceiverServer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4da94](0x4da94.c) | `spbt::BlueToothRfcommDataReceiver::processRfcommConnect` | 实现 processRfcommConnect：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueToothRfcommDataReceiver::processRfcommConnect、\_\_dynamic\_cast、\_\_android\_log\_print，使用字符串 "\[%s,%d\] param err,data process fail "，并访问全局量 LAB\_0004daca，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004db00） 按原厂 ELF（Thumb）反汇编至警告点：0x4db00: 0x3daf4 ldr r4, \[r2, #8\]；0x3daf8 mov ip, r4；0x3db00 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4db28](0x4db28.c) | `spbt::BlueToothRfcommDataReceiver::processRfcommDisconnect` | 实现 processRfcommDisconnect：清理、释放相关资源或注销对象；调用 spbt::BlueToothRfcommDataReceiver::processRfcommDisconnect、\_\_dynamic\_cast、\_\_android\_log\_print，使用字符串 "\[%s,%d\] param err,data process fail "，并访问全局量 LAB\_0004db5e，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004db94） 按原厂 ELF（Thumb）反汇编至警告点：0x4db94: 0x3db88 ldr r4, \[r2, #8\]；0x3db8c mov ip, r4；0x3db94 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4dc00](0x4dc00.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4dc08](0x4dc08.c) | `spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver` | 构造 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dc2c](0x4dc2c.c) | `spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver` | 构造 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcb4](0x4dcb4.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcbc](0x4dcbc.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcce](0x4dcce.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dce2](0x4dce2.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcf4](0x4dcf4.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcfc](0x4dcfc.c) | `spbt::BlueToothDataReceiverServer::disconnectRfcommReceiver` | 通过表中偏移 0x2a0 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0004dd04） 按原厂 ELF（Thumb）反汇编至警告点：0x4dd04: 0x3dd00 ldr.w r3, \[r3, #0x2a0\]；0x3dd04 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4dd06](0x4dd06.c) | `android::sp<spbt::IBlueTooth>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4dd6c](0x4dd6c.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dd74](0x4dd74.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dd7c](0x4dd7c.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dd8e](0x4dd8e.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dda2](0x4dda2.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4ddb4](0x4ddb4.c) | `android::sp<android::IServiceManager>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ddd0](0x4ddd0.c) | `spbt::BlueToothDataReceiverServer::connectBlueToothService` | 实现 connectBlueToothService：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueToothDataReceiverServer::connectBlueToothService、android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "spbluetooth"，并访问全局量 DAT\_000… | 已确认（静态）、重点复核 | — |
| [0x4df28](0x4df28.c) | `spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer` | 构造 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4df70](0x4df70.c) | `spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer` | 构造 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4df98](0x4df98.c) | `android::sp<spbt::BlueToothRfcommDataReceiver>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4dfb2](0x4dfb2.c) | `android::sp<spbt::BnBlueToothDataReceiver>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4dfcc](0x4dfcc.c) | `spbt::BlueToothDataReceiverServer::connectRfcommReceiver` | 实现 connectRfcommReceiver：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueToothDataReceiverServer::connectRfcommReceiver、operator\_new、BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver、android::RefBase::incStrong、BnBlueToothDataReceiver::BnBlueToothDataReceiver，根据条件分支… | 已确认（静态）、重点复核 | — |
| [0x4e0b8](0x4e0b8.c) | `FUN_0004e0b8` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e0e6](0x4e0e6.c) | `FUN_0004e0e6` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e114](0x4e114.c) | `FUN_0004e114` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e142](0x4e142.c) | `FUN_0004e142` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e170](0x4e170.c) | `spbt::ChannelUnit::setPort` | ChannelUnit：设置 Port。 | 已注释 | — |
| [0x4e174](0x4e174.c) | `spbt::ChannelUnit::clearPort` | ChannelUnit：清除 Port。 | 已注释 | — |
| [0x4e17a](0x4e17a.c) | `spbt::ChannelUnit::operator==` | ChannelUnit：比较两个值是否相等。 | 已注释 | — |
| [0x4e18c](0x4e18c.c) | `spbt::ChannelUnit::operator==` | ChannelUnit：比较两个值是否相等。 | 已注释 | — |
| [0x4e196](0x4e196.c) | `spbt::BluetoothDataReceiverClient::isAllocateChannel` | BluetoothDataReceiverClient：判断是否为 AllocateChannel。 | 已注释 | — |
| [0x4e1b6](0x4e1b6.c) | `android::sp<spbt::BlueToothDataReceiverDeath>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4e1d0](0x4e1d0.c) | `spbt::ChannelUnit::ChannelUnit` | 构造 ChannelUnit 对象。 | 已注释 | — |
| [0x4e304](0x4e304.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e30c](0x4e30c.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e314](0x4e314.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e326](0x4e326.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e33a](0x4e33a.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e34c](0x4e34c.c) | `spbt::ChannelUnit::ChannelUnit` | 构造 ChannelUnit 对象。 | 已注释 | — |
| [0x4e3b4](0x4e3b4.c) | `android::sp<spbt::IBlueToothDataReceiver>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x4e3d0](0x4e3d0.c) | `spbt::ChannelUnit::getDataReceiver` | 实现 getDataReceiver：查询、读取或获取所需数据；调用 spbt::ChannelUnit::getDataReceiver、sp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e3de](0x4e3de.c) | `spbt::ChannelUnit::operator==` | ChannelUnit：比较两个值是否相等。 | 已注释 | — |
| [0x4e41e](0x4e41e.c) | `android::sp<spbt::ChannelUnit>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4e438](0x4e438.c) | `spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath` | 构造 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4e4b8](0x4e4b8.c) | `spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath` | 构造 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4e51a](0x4e51a.c) | `android::sp<spbt::ChannelUnit>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x4e536](0x4e536.c) | `spbt::BluetoothDataReceiverClient::findChannel` | BluetoothDataReceiverClient：查找 Channel。 | 已注释 | — |
| [0x4e568](0x4e568.c) | `spbt::BluetoothDataReceiverClient::bondPortToChannel` | 实现 bondPortToChannel：处理相关业务逻辑；调用 spbt::BluetoothDataReceiverClient::bondPortToChannel、findChannel、FUN\_0004e114、sp、ChannelUnit::setPort，使用字符串 "unbond port fail "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e5e0](0x4e5e0.c) | `spbt::BluetoothDataReceiverClient::getDataReceiver` | BluetoothDataReceiverClient：读取 DataReceiver。 | 已注释 | — |
| [0x4e62c](0x4e62c.c) | `spbt::BluetoothDataReceiverClient::findChannel` | BluetoothDataReceiverClient：查找 Channel。 | 已注释 | — |
| [0x4e660](0x4e660.c) | `spbt::BluetoothDataReceiverClient::unBondPortToChannel` | 实现 unBondPortToChannel：处理相关业务逻辑；调用 spbt::BluetoothDataReceiverClient::unBondPortToChannel、findChannel、FUN\_0004e114、sp、ChannelUnit::clearPort，使用字符串 "unbond port fail "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e6d0](0x4e6d0.c) | `spbt::BluetoothDataReceiverClient::getDataReceiver` | BluetoothDataReceiverClient：读取 DataReceiver。 | 已注释 | — |
| [0x4e71c](0x4e71c.c) | `spbt::BluetoothDataReceiverClient::findChannel` | BluetoothDataReceiverClient：查找 Channel。 | 已注释 | — |
| [0x4e778](0x4e778.c) | `spbt::BluetoothDataReceiverClient::allocateChannel` | 实现 allocateChannel：初始化、分配或创建对象并建立所需关联；调用 spbt::BluetoothDataReceiverClient::allocateChannel、android::RefBase::incStrong、isAllocateChannel、operator\_new、BlueToothDataReceiverDeath::BlueToothDataReceiverDeath，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e910](0x4e910.c) | `std::__cxx11::list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::erase` | list：移除指定元素。 | 已注释 | — |
| [0x4e934](0x4e934.c) | `spbt::BluetoothDataReceiverClient::freeChannel` | 实现 freeChannel：清理、释放相关资源或注销对象；调用 spbt::BluetoothDataReceiverClient::freeChannel、android::RefBase::decStrong、erase、\_\_android\_log\_print，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e998](0x4e998.c) | `spbt::BluetoothDataReceiverClient::freeChannel` | 实现 freeChannel：清理、释放相关资源或注销对象；调用 spbt::BluetoothDataReceiverClient::freeChannel、sp、android::RefBase::decStrong、erase、\_\_android\_log\_print，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ea24](0x4ea24.c) | `spbt::BlueToothDataReceiverDeath::binderDied` | 实现 binderDied：处理相关业务逻辑；调用 spbt::BlueToothDataReceiverDeath::binderDied、\_\_android\_log\_print、android::RefBase::weakref\_type::attemptIncStrong、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eb3c](0x4eb3c.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>` | 构造 wp 对象。 | 已注释 | — |
| [0x4ec74](0x4ec74.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ec7c](0x4ec7c.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ec84](0x4ec84.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ec96](0x4ec96.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ecaa](0x4ecaa.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ecbc](0x4ecbc.c) | `std::__cxx11::_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::_M_clear` | 实现 \_M\_clear：清理、释放相关资源或注销对象；调用 sp、operator\_delete，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ecdc](0x4ecdc.c) | `spbt::BluetoothDataReceiverClient::BluetoothDataReceiverClient` | 构造 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edb8](0x4edb8.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edc0](0x4edc0.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edc8](0x4edc8.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edda](0x4edda.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edee](0x4edee.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4ee00](0x4ee00.c) | `spbt::BluetoothDataReceiverClient::BluetoothDataReceiverClient` | 构造 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4ee50](0x4ee50.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
