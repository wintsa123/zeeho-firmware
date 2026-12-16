<!-- index_readmes.py -->

# libdevice_common.so.2.0.6 · ARM:LE:32:v8 · dc3e0c47ea19 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 417 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 8 · 已判定 0 · 待运行验证 8

建议从 0x1d43c → 0x1d44c → 0x1d45c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1cc38–0x209b0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1cc38](0x1cc38.c) | `_DT_INIT` | 将调用转交给 FUN\_0001d358，不传入参数。 | 已注释 | — |
| [0x1cc58](0x1cc58.c) | `android::Mutex::Autolock::~Autolock` | 通过过程链接表转发对 android::Mutex::Autolock::\~Autolock 的调用。 | 已注释 | — |
| [0x1cc64](0x1cc64.c) | `libutils.so::android::RefBase::incStrong` | 通过过程链接表转发对 libutils.so::android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x1cc80](0x1cc80.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x1cc8c](0x1cc8c.c) | `device::IDeviceManagerNotifier::asInterface` | 通过过程链接表转发对 device::IDeviceManagerNotifier::asInterface 的调用。 | 已注释 | — |
| [0x1cc98](0x1cc98.c) | `libutils.so::android::String8::~String8` | 通过过程链接表转发对 libutils.so::android::String8::\~String8 的调用。 | 已注释 | — |
| [0x1cca4](0x1cca4.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x1ccb0](0x1ccb0.c) | `<EXTERNAL>::android::IPCThreadState::self` | 通过过程链接表转发对 android::IPCThreadState::self 的调用。 | 已注释 | — |
| [0x1ccbc](0x1ccbc.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x1ccc8](0x1ccc8.c) | `android::sp<android::IBinder>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1ccd4](0x1ccd4.c) | `libutils.so::strzcmp16` | 通过过程链接表转发对 libutils.so::strzcmp16 的调用。 | 已注释 | — |
| [0x1cce0](0x1cce0.c) | `device::IDeviceManager::getInterfaceDescriptor` | 通过过程链接表转发对 device::IDeviceManager::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x1cce4](0x1cce4.c) | `device::IDeviceManager::getInterfaceDescriptor` | 通过过程链接表转发对 device::IDeviceManager::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x1cd00](0x1cd00.c) | `<EXTERNAL>::android::Parcel::writeInterfaceToken` | 通过过程链接表转发对 android::Parcel::writeInterfaceToken 的调用。 | 已注释 | — |
| [0x1cd0c](0x1cd0c.c) | `libutils.so::android::String8::String8` | 通过过程链接表转发对 libutils.so::android::String8::String8 的调用。 | 已注释 | — |
| [0x1cd18](0x1cd18.c) | `android::sp<device::Device>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1cd24](0x1cd24.c) | `<EXTERNAL>::android::Parcel::writeInt32` | 通过过程链接表转发对 android::Parcel::writeInt32 的调用。 | 已注释 | — |
| [0x1cd30](0x1cd30.c) | `libutils.so::android::RefBase::createWeak` | 通过过程链接表转发对 libutils.so::android::RefBase::createWeak 的调用。 | 已注释 | — |
| [0x1cd3c](0x1cd3c.c) | `<EXTERNAL>::android::Parcel::~Parcel` | 通过过程链接表转发对 android::Parcel::\~Parcel 的调用。 | 已注释 | — |
| [0x1cd48](0x1cd48.c) | `libutils.so::android::String8::String8` | 通过过程链接表转发对 libutils.so::android::String8::String8 的调用。 | 已注释 | — |
| [0x1cd54](0x1cd54.c) | `android::key_value_pair_t<android::String8,android::String8>::~key_value_pair_t` | 通过过程链接表转发对 android::key\_value\_pair\_t::\~key\_value\_pair\_t 的调用。 | 已注释 | — |
| [0x1cd60](0x1cd60.c) | `libutils.so::android::RefBase::weakref_type::attemptIncStrong` | 通过过程链接表转发对 libutils.so::android::RefBase::weakref\_type::attemptIncStrong 的调用。 | 已注释 | — |
| [0x1cd6c](0x1cd6c.c) | `device::DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient` | 通过过程链接表转发对 device::DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient 的调用。 | 已注释 | — |
| [0x1cd84](0x1cd84.c) | `device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient` | 通过过程链接表转发对 device::DeviceManagerNotifierDeathRecipient::\~DeviceManagerNotifierDeathRecipient 的调用。 | 已注释 | — |
| [0x1cd90](0x1cd90.c) | `device::Device::Device` | 通过过程链接表转发对 device::Device::Device 的调用。 | 已注释 | — |
| [0x1cd9c](0x1cd9c.c) | `device::IDeviceManager::~IDeviceManager` | 通过过程链接表转发对 device::IDeviceManager::\~IDeviceManager 的调用。 | 已注释 | — |
| [0x1cda8](0x1cda8.c) | `android::Mutex::lock` | 通过过程链接表转发对 android::Mutex::lock 的调用。 | 已注释 | — |
| [0x1cdb4](0x1cdb4.c) | `libutils.so::android::String8::append` | 通过过程链接表转发对 libutils.so::android::String8::append 的调用。 | 已注释 | — |
| [0x1cdc0](0x1cdc0.c) | `android::sp<device::IDeviceManagerNotifier>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1cdcc](0x1cdcc.c) | `libutils.so::android::SortedVectorImpl::add` | 通过过程链接表转发对 libutils.so::android::SortedVectorImpl::add 的调用。 | 已注释 | — |
| [0x1cdd8](0x1cdd8.c) | `device::IDeviceManagerNotifier::~IDeviceManagerNotifier` | 通过过程链接表转发对 device::IDeviceManagerNotifier::\~IDeviceManagerNotifier 的调用。 | 已注释 | — |
| [0x1cdf4](0x1cdf4.c) | `android::sp<device::DeviceItf>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x1ce00](0x1ce00.c) | `device::BnDeviceManager::~BnDeviceManager` | 通过过程链接表转发对 device::BnDeviceManager::\~BnDeviceManager 的调用。 | 已注释 | — |
| [0x1ce0c](0x1ce0c.c) | `<EXTERNAL>::android::IInterface::~IInterface` | 通过过程链接表转发对 android::IInterface::\~IInterface 的调用。 | 已注释 | — |
| [0x1ce18](0x1ce18.c) | `android::key_value_pair_t<android::String8,android::String8>::key_value_pair_t` | 通过过程链接表转发对 android::key\_value\_pair\_t::key\_value\_pair\_t 的调用。 | 已注释 | — |
| [0x1ce24](0x1ce24.c) | `device::BpDeviceManager::~BpDeviceManager` | 通过过程链接表转发对 device::BpDeviceManager::\~BpDeviceManager 的调用。 | 已注释 | — |
| [0x1ce30](0x1ce30.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x1ce3c](0x1ce3c.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 通过过程链接表转发对 device::BnDeviceManagerNotifier::\~BnDeviceManagerNotifier 的调用。 | 已注释 | — |
| [0x1ce48](0x1ce48.c) | `libutils.so::android::VectorImpl::VectorImpl` | 通过过程链接表转发对 libutils.so::android::VectorImpl::VectorImpl 的调用。 | 已注释 | — |
| [0x1ce54](0x1ce54.c) | `android::sp<device::BnDeviceManager>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1ce70](0x1ce70.c) | `device::DeviceManagerNotifierProxy::DeviceManagerNotifierProxy` | 通过过程链接表转发对 device::DeviceManagerNotifierProxy::DeviceManagerNotifierProxy 的调用。 | 已注释 | — |
| [0x1ce7c](0x1ce7c.c) | `<EXTERNAL>::android::Parcel::writeStrongBinder` | 通过过程链接表转发对 android::Parcel::writeStrongBinder 的调用。 | 已注释 | — |
| [0x1ce88](0x1ce88.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 通过过程链接表转发对 device::BpDeviceManagerNotifier::\~BpDeviceManagerNotifier 的调用。 | 已注释 | — |
| [0x1ce94](0x1ce94.c) | `android::BpInterface<device::IDeviceManagerNotifier>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x1cea0](0x1cea0.c) | `android::sp<device::DeviceManagerNotifierWapper>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1ceac](0x1ceac.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x1ceb8](0x1ceb8.c) | `<EXTERNAL>::android::IPCThreadState::getCallingPid` | 通过过程链接表转发对 android::IPCThreadState::getCallingPid 的调用。 | 已注释 | — |
| [0x1cec4](0x1cec4.c) | `<EXTERNAL>::android::BBinder::BBinder` | 通过过程链接表转发对 android::BBinder::BBinder 的调用。 | 已注释 | — |
| [0x1ced0](0x1ced0.c) | `device::serializeDevice` | 通过过程链接表转发对 device::serializeDevice 的调用。 | 已注释 | — |
| [0x1cedc](0x1cedc.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x1cee8](0x1cee8.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x1cef4](0x1cef4.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x1cf00](0x1cf00.c) | `<EXTERNAL>::android::Parcel::readInt32` | 通过过程链接表转发对 android::Parcel::readInt32 的调用。 | 已注释 | — |
| [0x1cf0c](0x1cf0c.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x1cf18](0x1cf18.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x1cf24](0x1cf24.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x1cf30](0x1cf30.c) | `libutils.so::android::String16::~String16` | 通过过程链接表转发对 libutils.so::android::String16::\~String16 的调用。 | 已注释 | — |
| [0x1cf3c](0x1cf3c.c) | `android::wp<device::DeviceManagerNotifierItf>::promote` | 通过过程链接表转发对 android::wp::promote 的调用。 | 已注释 | — |
| [0x1cf58](0x1cf58.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x1cf64](0x1cf64.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1cf70](0x1cf70.c) | `android::sp<android::IInterface>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1cf7c](0x1cf7c.c) | `device::BpDeviceManager::BpDeviceManager` | 通过过程链接表转发对 device::BpDeviceManager::BpDeviceManager 的调用。 | 已注释 | — |
| [0x1cf88](0x1cf88.c) | `<EXTERNAL>::__android_log_assert` | 通过过程链接表转发对 \_\_android\_log\_assert 的调用。 | 已注释 | — |
| [0x1cf94](0x1cf94.c) | `<EXTERNAL>::android::IInterface::IInterface` | 通过过程链接表转发对 android::IInterface::IInterface 的调用。 | 已注释 | — |
| [0x1cfa0](0x1cfa0.c) | `libutils.so::android::RefBase::decStrong` | 通过过程链接表转发对 libutils.so::android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x1cfac](0x1cfac.c) | `libutils.so::android::String16::String16` | 通过过程链接表转发对 libutils.so::android::String16::String16 的调用。 | 已注释 | — |
| [0x1cfb8](0x1cfb8.c) | `libutils.so::android::SortedVectorImpl::~SortedVectorImpl` | 通过过程链接表转发对 libutils.so::android::SortedVectorImpl::\~SortedVectorImpl 的调用。 | 已注释 | — |
| [0x1cfc4](0x1cfc4.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x1cfd0](0x1cfd0.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1cfdc](0x1cfdc.c) | `libutils.so::android::VectorImpl::add` | 通过过程链接表转发对 libutils.so::android::VectorImpl::add 的调用。 | 已注释 | — |
| [0x1cfe8](0x1cfe8.c) | `android::sp<device::DeviceManagerNotifierWapper>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x1cff4](0x1cff4.c) | `device::IDeviceManagerNotifier::IDeviceManagerNotifier` | 通过过程链接表转发对 device::IDeviceManagerNotifier::IDeviceManagerNotifier 的调用。 | 已注释 | — |
| [0x1d000](0x1d000.c) | `<EXTERNAL>::android::BpRefBase::BpRefBase` | 通过过程链接表转发对 android::BpRefBase::BpRefBase 的调用。 | 已注释 | — |
| [0x1d00c](0x1d00c.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x1d018](0x1d018.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x1d024](0x1d024.c) | `<EXTERNAL>::android::Parcel::readExceptionCode` | 通过过程链接表转发对 android::Parcel::readExceptionCode 的调用。 | 已注释 | — |
| [0x1d030](0x1d030.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x1d03c](0x1d03c.c) | `libutils.so::android::RefBase::~RefBase` | 通过过程链接表转发对 libutils.so::android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x1d048](0x1d048.c) | `android::BnInterface<device::IDeviceManager>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x1d054](0x1d054.c) | `device::IDeviceManager::~IDeviceManager` | 通过过程链接表转发对 device::IDeviceManager::\~IDeviceManager 的调用。 | 已注释 | — |
| [0x1d060](0x1d060.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 通过过程链接表转发对 device::DeviceManagerNotifierProxy::\~DeviceManagerNotifierProxy 的调用。 | 已注释 | — |
| [0x1d06c](0x1d06c.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1d078](0x1d078.c) | `android::wp<device::DeviceManagerNotifierItf>::wp<device::DeviceManagerNotifierWapper>` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x1d084](0x1d084.c) | `<EXTERNAL>::android::Parcel::Parcel` | 通过过程链接表转发对 android::Parcel::Parcel 的调用。 | 已注释 | — |
| [0x1d094](0x1d094.c) | `android::KeyedVector<android::String8,android::String8>::add` | 通过过程链接表转发对 android::KeyedVector::add 的调用。 | 已注释 | — |
| [0x1d0a0](0x1d0a0.c) | `device::Device::~Device` | 通过过程链接表转发对 device::Device::\~Device 的调用。 | 已注释 | — |
| [0x1d0ac](0x1d0ac.c) | `device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper` | 通过过程链接表转发对 device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper 的调用。 | 已注释 | — |
| [0x1d0b8](0x1d0b8.c) | `android::sp<device::DeviceManagerNotifierDeathRecipient>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x1d0c4](0x1d0c4.c) | `android::sp<device::DeviceItf>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1d0d0](0x1d0d0.c) | `android::BpInterface<device::IDeviceManager>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x1d0dc](0x1d0dc.c) | `libutils.so::android::RefBase::RefBase` | 通过过程链接表转发对 libutils.so::android::RefBase::RefBase 的调用。 | 已注释 | — |
| [0x1d0e8](0x1d0e8.c) | `<EXTERNAL>::android::Parcel::readStrongBinder` | 通过过程链接表转发对 android::Parcel::readStrongBinder 的调用。 | 已注释 | — |
| [0x1d0f4](0x1d0f4.c) | `libutils.so::android::VectorImpl::~VectorImpl` | 通过过程链接表转发对 libutils.so::android::VectorImpl::\~VectorImpl 的调用。 | 已注释 | — |
| [0x1d100](0x1d100.c) | `android::wp<device::DeviceManagerNotifierItf>::~wp` | 通过过程链接表转发对 android::wp::\~wp 的调用。 | 已注释 | — |
| [0x1d10c](0x1d10c.c) | `android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1d118](0x1d118.c) | `<EXTERNAL>::android::Parcel::readString8` | 通过过程链接表转发对 android::Parcel::readString8 的调用。 | 已注释 | — |
| [0x1d124](0x1d124.c) | `android::sp<device::DeviceManagerNotifierItf>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1d130](0x1d130.c) | `libutils.so::android::VectorImpl::finish_vector` | 通过过程链接表转发对 libutils.so::android::VectorImpl::finish\_vector 的调用。 | 已注释 | — |
| [0x1d13c](0x1d13c.c) | `<EXTERNAL>::android::BBinder::~BBinder` | 通过过程链接表转发对 android::BBinder::\~BBinder 的调用。 | 已注释 | — |
| [0x1d14c](0x1d14c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x1d158](0x1d158.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x1d164](0x1d164.c) | `<EXTERNAL>::android::BpRefBase::~BpRefBase` | 通过过程链接表转发对 android::BpRefBase::\~BpRefBase 的调用。 | 已注释 | — |
| [0x1d180](0x1d180.c) | `libutils.so::android::SortedVectorImpl::SortedVectorImpl` | 通过过程链接表转发对 libutils.so::android::SortedVectorImpl::SortedVectorImpl 的调用。 | 已注释 | — |
| [0x1d18c](0x1d18c.c) | `libutils.so::android::RefBase::weakref_type::incWeak` | 通过过程链接表转发对 libutils.so::android::RefBase::weakref\_type::incWeak 的调用。 | 已注释 | — |
| [0x1d198](0x1d198.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x1d1a4](0x1d1a4.c) | `android::Vector<android::sp<device::DeviceItf>>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x1d1b0](0x1d1b0.c) | `<EXTERNAL>::android::Parcel::checkInterface` | 通过过程链接表转发对 android::Parcel::checkInterface 的调用。 | 已注释 | — |
| [0x1d1bc](0x1d1bc.c) | `libutils.so::android::String8::String8` | 通过过程链接表转发对 libutils.so::android::String8::String8 的调用。 | 已注释 | — |
| [0x1d1c8](0x1d1c8.c) | `device::IDeviceManagerNotifier::~IDeviceManagerNotifier` | 通过过程链接表转发对 device::IDeviceManagerNotifier::\~IDeviceManagerNotifier 的调用。 | 已注释 | — |
| [0x1d1d4](0x1d1d4.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 通过过程链接表转发对 device::DeviceManagerNotifierWapper::\~DeviceManagerNotifierWapper 的调用。 | 已注释 | — |
| [0x1d1e0](0x1d1e0.c) | `android::BnInterface<device::IDeviceManagerNotifier>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x1d1ec](0x1d1ec.c) | `libutils.so::android::RefBase::weakref_type::decWeak` | 通过过程链接表转发对 libutils.so::android::RefBase::weakref\_type::decWeak 的调用。 | 已注释 | — |
| [0x1d1f8](0x1d1f8.c) | `device::IDeviceManagerNotifier::getInterfaceDescriptor` | 通过过程链接表转发对 device::IDeviceManagerNotifier::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x1d1fc](0x1d1fc.c) | `device::IDeviceManagerNotifier::getInterfaceDescriptor` | 通过过程链接表转发对 device::IDeviceManagerNotifier::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x1d208](0x1d208.c) | `android::sp<device::DeviceManagerImplItf>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1d214](0x1d214.c) | `<EXTERNAL>::android::Parcel::writeString8` | 通过过程链接表转发对 android::Parcel::writeString8 的调用。 | 已注释 | — |
| [0x1d220](0x1d220.c) | `<EXTERNAL>::android::BBinder::onTransact` | 通过过程链接表转发对 android::BBinder::onTransact 的调用。 | 已注释 | — |
| [0x1d22c](0x1d22c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x1d238](0x1d238.c) | `libutils.so::android::SortedVectorImpl::indexOf` | 通过过程链接表转发对 libutils.so::android::SortedVectorImpl::indexOf 的调用。 | 已注释 | — |
| [0x1d244](0x1d244.c) | `device::BpDeviceManagerNotifier::BpDeviceManagerNotifier` | 通过过程链接表转发对 device::BpDeviceManagerNotifier::BpDeviceManagerNotifier 的调用。 | 已注释 | — |
| [0x1d250](0x1d250.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x1d25c](0x1d25c.c) | `libutils.so::android::SortedVectorImpl::remove` | 通过过程链接表转发对 libutils.so::android::SortedVectorImpl::remove 的调用。 | 已注释 | — |
| [0x1d278](0x1d278.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x1d284](0x1d284.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x1d290](0x1d290.c) | `android::sp<device::DeviceManagerNotifierProxy>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1d29c](0x1d29c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1d2a8](0x1d2a8.c) | `libutils.so::android::RefBase::renameRefs` | 通过过程链接表转发对 libutils.so::android::RefBase::renameRefs 的调用。 | 已注释 | — |
| [0x1d2b4](0x1d2b4.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1d2c0](0x1d2c0.c) | `device::IDeviceManager::IDeviceManager` | 通过过程链接表转发对 device::IDeviceManager::IDeviceManager 的调用。 | 已注释 | — |
| [0x1d2cc](0x1d2cc.c) | `device::deserializeDevice` | 通过过程链接表转发对 device::deserializeDevice 的调用。 | 已注释 | — |
| [0x1d2d8](0x1d2d8.c) | `entry` | 实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、\_\_aeabi\_atexit，使用字符串 "device.DeviceManager"，并访问全局量 DAT\_000342c4。 | 已确认（静态）、重点复核 | — |
| [0x1d318](0x1d318.c) | `_INIT_2` | 实现 \_INIT\_2：初始化全局对象并登记析构回调；调用 android::String16::String16、\_\_aeabi\_atexit，使用字符串 "device.DeviceManagerNotifier"，并访问全局量 DAT\_000342c4。 | 已确认（静态）、重点复核 | — |
| [0x1d358](0x1d358.c) | `FUN_0001d358` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1d37c](0x1d37c.c) | `FUN_0001d37c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d3a8](0x1d3a8.c) | `FUN_0001d3a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d3dc](0x1d3dc.c) | `_FINI_0` | ELF 退出清理，0x342c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1d2b4 调用 \_\_cxa\_finalize，再调用 0x1d37c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1d41c](0x1d41c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d420](0x1d420.c) | `device::IDeviceManager::getInterfaceDescriptor` | IDeviceManager：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x1d43c](0x1d43c.c) | `device::BnDeviceManager::startup` | 实现 startup：处理相关业务逻辑；调用 device::BnDeviceManager::startup，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d44a） 按原厂 ELF（Thumb）反汇编至警告点：0x1d44a: 0xd448 ldr r2, \[r2\]；0xd44a bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d44c](0x1d44c.c) | `device::BnDeviceManager::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 device::BnDeviceManager::shutdown，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d45a） 按原厂 ELF（Thumb）反汇编至警告点：0x1d45a: 0xd458 ldr r2, \[r2, #4\]；0xd45a bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d45c](0x1d45c.c) | `device::BnDeviceManager::query` | 实现 query：查询、读取或获取所需数据；调用 device::BnDeviceManager::query，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d474](0x1d474.c) | `device::BnDeviceManager::parents` | 实现 parents：处理相关业务逻辑；调用 device::BnDeviceManager::parents，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d48c](0x1d48c.c) | `device::BnDeviceManager::HWControllerPath` | 实现 HWControllerPath：处理相关业务逻辑；调用 device::BnDeviceManager::HWControllerPath，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d4a4](0x1d4a4.c) | `device::BnDeviceManager::getServerVersion` | 实现 getServerVersion：查询、读取或获取所需数据；调用 device::BnDeviceManager::getServerVersion，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d4bc](0x1d4bc.c) | `android::BnInterface<device::IDeviceManager>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x1d4c0](0x1d4c0.c) | `android::BnInterface<device::IDeviceManager>::getInterfaceDescriptor` | 将调用转交给 device::IDeviceManager::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x1d4c4](0x1d4c4.c) | `android::BnInterface<device::IDeviceManager>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x1d4ca](0x1d4ca.c) | `android::BpInterface<device::IDeviceManager>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x1d4ce](0x1d4ce.c) | `android::Vector<android::sp<device::DeviceItf>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d4dc](0x1d4dc.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d4ec](0x1d4ec.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d4fc](0x1d4fc.c) | `device::BpDeviceManager::startup` | 实现 startup：处理相关业务逻辑；调用 device::BpDeviceManager::startup、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readExceptionCode，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d566](0x1d566.c) | `device::BpDeviceManager::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 device::BpDeviceManager::shutdown、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readExceptionCode，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d5d0](0x1d5d0.c) | `device::BpDeviceManager::addNotifier` | BpDeviceManager：添加 Notifier。 | 已注释 | — |
| [0x1d644](0x1d644.c) | `device::BpDeviceManager::removeNotifier` | BpDeviceManager：移除 Notifier。 | 已注释 | — |
| [0x1d6b8](0x1d6b8.c) | `android::ReferenceMover::move_references<device::DeviceItf>(android::sp<device::DeviceItf>*,android::sp<device::DeviceItf>const*,unsigned_int)::Renamer::operator()` | Renamer：执行函数调用运算。 | 已注释 | — |
| [0x1d6e0](0x1d6e0.c) | `android::Vector<android::sp<device::DeviceItf>>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1d708](0x1d708.c) | `android::Vector<android::sp<device::DeviceItf>>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1d71c](0x1d71c.c) | `device::BpDeviceManager::HWControllerPath` | 实现 HWControllerPath：处理相关业务逻辑；调用 device::BpDeviceManager::HWControllerPath、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d7a0](0x1d7a0.c) | `device::BpDeviceManager::getServerVersion` | 实现 getServerVersion：查询、读取或获取所需数据；调用 device::BpDeviceManager::getServerVersion、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、\_\_android\_log\_print，使用字符串 "IDeviceManager"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d880](0x1d880.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1d8a8](0x1d8a8.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1d8bc](0x1d8bc.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1d8e4](0x1d8e4.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1d8f8](0x1d8f8.c) | `FUN_0001d8f8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_android\_log\_assert、valueFor，使用字符串 "IDeviceManager"，并访问全局量 DAT\_00020aa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d920](0x1d920.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d938](0x1d938.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d950](0x1d950.c) | `FUN_0001d950` | 内部函数：作为内部辅助例程执行数据处理；调用 strzcmp16，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d97c](0x1d97c.c) | `android::BnInterface<device::IDeviceManager>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x1d9b4](0x1d9b4.c) | `android::BnInterface<device::IDeviceManager>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x1d9bc](0x1d9bc.c) | `android::Mutex::Autolock::~Autolock` | 析构 Autolock 对象。 | 已注释 | — |
| [0x1d9ca](0x1d9ca.c) | `android::Mutex::lock` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x1d9d4](0x1d9d4.c) | `device::IDeviceManager::IDeviceManager` | 构造 IDeviceManager 对象。 | 已注释 | — |
| [0x1d9f0](0x1d9f0.c) | `device::IDeviceManager::IDeviceManager` | 构造 IDeviceManager 对象。 | 已注释 | — |
| [0x1da6c](0x1da6c.c) | `device::IDeviceManager::~IDeviceManager` | 析构 IDeviceManager 对象。 | 已注释 | — |
| [0x1dae8](0x1dae8.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1daf0](0x1daf0.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1daf8](0x1daf8.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1db08](0x1db08.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1db0e](0x1db0e.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1db22](0x1db22.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1db32](0x1db32.c) | `android::BpInterface<device::IDeviceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1db38](0x1db38.c) | `device::IDeviceManager::~IDeviceManager` | 析构 IDeviceManager 对象。 | 已注释 | — |
| [0x1db40](0x1db40.c) | `device::IDeviceManager::~IDeviceManager` | 析构 IDeviceManager 对象。 | 已注释 | — |
| [0x1db52](0x1db52.c) | `device::IDeviceManager::~IDeviceManager` | 析构 IDeviceManager 对象。 | 已注释 | — |
| [0x1db66](0x1db66.c) | `device::IDeviceManager::~IDeviceManager` | 析构 IDeviceManager 对象。 | 已注释 | — |
| [0x1db78](0x1db78.c) | `android::BnInterface<device::IDeviceManager>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x1dbb4](0x1dbb4.c) | `android::BnInterface<device::IDeviceManager>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x1dc78](0x1dc78.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1dc80](0x1dc80.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1dc88](0x1dc88.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1dc98](0x1dc98.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1dc9e](0x1dc9e.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1dcb2](0x1dcb2.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1dcc2](0x1dcc2.c) | `android::BnInterface<device::IDeviceManager>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1dcc8](0x1dcc8.c) | `android::BpInterface<device::IDeviceManager>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x1dd08](0x1dd08.c) | `device::BpDeviceManager::BpDeviceManager` | 构造 BpDeviceManager 对象。 | 已注释 | — |
| [0x1dd5c](0x1dd5c.c) | `device::BpDeviceManager::BpDeviceManager` | 构造 BpDeviceManager 对象。 | 已注释 | — |
| [0x1dd7c](0x1dd7c.c) | `android::BpInterface<device::IDeviceManager>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x1ddd0](0x1ddd0.c) | `android::sp<device::DeviceItf>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1ddea](0x1ddea.c) | `device::BpDeviceManager::query` | 实现 query：查询、读取或获取所需数据；调用 device::BpDeviceManager::query、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeString8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1debc](0x1debc.c) | `device::BpDeviceManager::parents` | 实现 parents：处理相关业务逻辑；调用 device::BpDeviceManager::parents、android::Parcel::Parcel、IDeviceManager::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeString8，操作全局量 PTR\_\_Vector\_0003291c，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1df8c](0x1df8c.c) | `android::Vector<android::sp<device::DeviceItf>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dfa2](0x1dfa2.c) | `android::sp<device::DeviceItf>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x1dfbe](0x1dfbe.c) | `android::Vector<android::sp<device::DeviceItf>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dfda](0x1dfda.c) | `android::Vector<android::sp<device::DeviceItf>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dff4](0x1dff4.c) | `android::sp<android::IInterface>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1e010](0x1e010.c) | `device::IDeviceManager::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 device::IDeviceManager::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e0d8](0x1e0d8.c) | `android::sp<device::BnDeviceManager>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1e15c](0x1e15c.c) | `device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient` | 析构 DeviceManagerNotifierDeathRecipient 对象。 | 已注释 | — |
| [0x1e164](0x1e164.c) | `device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient` | 析构 DeviceManagerNotifierDeathRecipient 对象。 | 已注释 | — |
| [0x1e16c](0x1e16c.c) | `device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient` | 析构 DeviceManagerNotifierDeathRecipient 对象。 | 已注释 | — |
| [0x1e17c](0x1e17c.c) | `device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient` | 析构 DeviceManagerNotifierDeathRecipient 对象。 | 已注释 | — |
| [0x1e190](0x1e190.c) | `device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient` | 析构 DeviceManagerNotifierDeathRecipient 对象。 | 已注释 | — |
| [0x1e1a0](0x1e1a0.c) | `FUN_0001e1a0` | 内部函数：中止执行流程或报告断言失败；调用 android::RefBase::RefBase、\_\_assert\_fail、get、device::DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient、android::RefBase::incStrong，使用字符串 "manager.get()"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e280](0x1e280.c) | `device::DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient` | 构造 DeviceManagerNotifierDeathRecipient 对象。 | 已注释 | — |
| [0x1e294](0x1e294.c) | `device::DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient` | 构造 DeviceManagerNotifierDeathRecipient 对象。 | 已注释 | — |
| [0x1e2a8](0x1e2a8.c) | `android::sp<device::DeviceManagerNotifierWapper>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x1e2c4](0x1e2c4.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e2ec](0x1e2ec.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e316](0x1e316.c) | `android::sp<device::DeviceManagerNotifierWapper>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1e330](0x1e330.c) | `FUN_0001e330` | 内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::indexOf、sp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e35a](0x1e35a.c) | `FUN_0001e35a` | 内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::remove、sp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e384](0x1e384.c) | `device::BnDeviceManager::dump` | 实现 dump：中止执行流程或报告断言失败；调用 device::BnDeviceManager::dump、android::String8::String8、snprintf、android::String8::append、android::String16::String16，使用字符串 "-\[%s\]- "，并访问全局量 LAB\_0001e476，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e4ec](0x1e4ec.c) | `device::BnDeviceManager::dump` | 将调用转交给 dump。 | 已注释 | — |
| [0x1e4f4](0x1e4f4.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e50a](0x1e50a.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e53e](0x1e53e.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 sp，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e56e](0x1e56e.c) | `android::wp<device::DeviceManagerNotifierItf>::wp<device::DeviceManagerNotifierWapper>` | 构造 wp 对象。 | 已注释 | — |
| [0x1e59a](0x1e59a.c) | `android::wp<device::DeviceManagerNotifierItf>::~wp` | 析构 wp 对象。 | 已注释 | — |
| [0x1e5ae](0x1e5ae.c) | `android::sp<device::DeviceManagerNotifierProxy>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1e5c8](0x1e5c8.c) | `android::sp<device::DeviceManagerImplItf>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1e5e2](0x1e5e2.c) | `android::sp<device::DeviceManagerNotifierItf>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1e7d4](0x1e7d4.c) | `device::BnDeviceManager::BnDeviceManager` | 构造 BnDeviceManager 对象。 | 已注释 | — |
| [0x1e7de](0x1e7de.c) | `device::BnDeviceManager::BnDeviceManager` | 构造 BnDeviceManager 对象。 | 已注释 | — |
| [0x1e7e8](0x1e7e8.c) | `android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1e802](0x1e802.c) | `FUN_0001e802` | 内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::remove、sp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e82c](0x1e82c.c) | `device::DeviceManagerNotifierDeathRecipient::binderDied` | 实现 binderDied：处理相关业务逻辑；调用 device::DeviceManagerNotifierDeathRecipient::binderDied、\_\_android\_log\_print、android::Mutex::lock、FUN\_0001e330、sp，使用字符串 "IDeviceManager"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e8e0](0x1e8e0.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e8f6](0x1e8f6.c) | `android::sp<device::DeviceManagerNotifierDeathRecipient>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x1e914](0x1e914.c) | `device::BnDeviceManager::removeNotifier` | BnDeviceManager：移除 Notifier。 | 已注释 | — |
| [0x1eabc](0x1eabc.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 sp，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eaec](0x1eaec.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eb14](0x1eb14.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eb3e](0x1eb3e.c) | `android::SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eb72](0x1eb72.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1eb8c](0x1eb8c.c) | `device::BnDeviceManager::addNotifier` | BnDeviceManager：添加 Notifier。 | 已注释 | — |
| [0x1ed54](0x1ed54.c) | `android::sp<android::IBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1ed6e](0x1ed6e.c) | `device::BnDeviceManager::onTransact` | BnDeviceManager：处理 Transact 事件。 | 已注释 | — |
| [0x1efa8](0x1efa8.c) | `device::BnDeviceManager::onTransact` | BnDeviceManager：处理 Transact 事件。 | 已注释 | — |
| [0x1f040](0x1f040.c) | `device::BnDeviceManager::~BnDeviceManager` | 析构 BnDeviceManager 对象。 | 已注释 | — |
| [0x1f048](0x1f048.c) | `device::BnDeviceManager::~BnDeviceManager` | 析构 BnDeviceManager 对象。 | 已注释 | — |
| [0x1f04e](0x1f04e.c) | `device::BnDeviceManager::~BnDeviceManager` | 析构 BnDeviceManager 对象。 | 已注释 | — |
| [0x1f05e](0x1f05e.c) | `device::BnDeviceManager::~BnDeviceManager` | 析构 BnDeviceManager 对象。 | 已注释 | — |
| [0x1f072](0x1f072.c) | `device::BnDeviceManager::~BnDeviceManager` | 析构 BnDeviceManager 对象。 | 已注释 | — |
| [0x1f078](0x1f078.c) | `device::BnDeviceManager::~BnDeviceManager` | 析构 BnDeviceManager 对象。 | 已注释 | — |
| [0x1f088](0x1f088.c) | `device::BnDeviceManager::~BnDeviceManager` | 析构 BnDeviceManager 对象。 | 已注释 | — |
| [0x1f0f8](0x1f0f8.c) | `device::BpDeviceManager::~BpDeviceManager` | 析构 BpDeviceManager 对象。 | 已注释 | — |
| [0x1f100](0x1f100.c) | `device::BpDeviceManager::~BpDeviceManager` | 析构 BpDeviceManager 对象。 | 已注释 | — |
| [0x1f106](0x1f106.c) | `device::BpDeviceManager::~BpDeviceManager` | 析构 BpDeviceManager 对象。 | 已注释 | — |
| [0x1f116](0x1f116.c) | `device::BpDeviceManager::~BpDeviceManager` | 析构 BpDeviceManager 对象。 | 已注释 | — |
| [0x1f12a](0x1f12a.c) | `device::BpDeviceManager::~BpDeviceManager` | 析构 BpDeviceManager 对象。 | 已注释 | — |
| [0x1f130](0x1f130.c) | `device::BpDeviceManager::~BpDeviceManager` | 析构 BpDeviceManager 对象。 | 已注释 | — |
| [0x1f140](0x1f140.c) | `device::BpDeviceManager::~BpDeviceManager` | 析构 BpDeviceManager 对象。 | 已注释 | — |
| [0x1f148](0x1f148.c) | `android::ReferenceMover::move_references<device::DeviceItf>` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x1f17c](0x1f17c.c) | `android::Vector<android::sp<device::DeviceItf>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；操作全局量 LAB\_0001cf4c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f186](0x1f186.c) | `android::Vector<android::sp<device::DeviceItf>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_0001cf4c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f190](0x1f190.c) | `device::IDeviceManagerNotifier::getInterfaceDescriptor` | IDeviceManagerNotifier：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x1f1ac](0x1f1ac.c) | `device::BnDeviceManagerNotifier::onEvent` | BnDeviceManagerNotifier：处理 Event 事件。 | 已注释 | conditional 跳转目标未完全恢复（0x0001f1b2） 按原厂 ELF（Thumb）反汇编至警告点：0x1f1b2: 0xf1b0 ldr r3, \[r3, #8\]；0xf1b2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f1b4](0x1f1b4.c) | `device::BnDeviceManagerNotifier::attach` | 实现 attach：处理相关业务逻辑；调用 device::BnDeviceManagerNotifier::attach，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f1ba） 按原厂 ELF（Thumb）反汇编至警告点：0x1f1ba: 0xf1b8 ldr r3, \[r3\]；0xf1ba bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f1bc](0x1f1bc.c) | `device::BnDeviceManagerNotifier::detach` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001f1c2） 按原厂 ELF（Thumb）反汇编至警告点：0x1f1c2: 0xf1c0 ldr r3, \[r3, #4\]；0xf1c2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f1c4](0x1f1c4.c) | `android::BnInterface<device::IDeviceManagerNotifier>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x1f1c8](0x1f1c8.c) | `android::BnInterface<device::IDeviceManagerNotifier>::getInterfaceDescriptor` | 将调用转交给 device::IDeviceManagerNotifier::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x1f1cc](0x1f1cc.c) | `android::BnInterface<device::IDeviceManagerNotifier>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x1f1d2](0x1f1d2.c) | `android::BpInterface<device::IDeviceManagerNotifier>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x1f1d6](0x1f1d6.c) | `device::BpDeviceManagerNotifier::onEvent` | BpDeviceManagerNotifier：处理 Event 事件。 | 已注释 | — |
| [0x1f252](0x1f252.c) | `device::BpDeviceManagerNotifier::attach` | 实现 attach：处理相关业务逻辑；调用 device::BpDeviceManagerNotifier::attach、android::Parcel::Parcel、IDeviceManagerNotifier::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、serializeDevice，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f2c0](0x1f2c0.c) | `device::BpDeviceManagerNotifier::detach` | 实现 detach：清理、释放相关资源或注销对象；调用 device::BpDeviceManagerNotifier::detach、android::Parcel::Parcel、IDeviceManagerNotifier::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、serializeDevice，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f32e](0x1f32e.c) | `FUN_0001f32e` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f35c](0x1f35c.c) | `android::BnInterface<device::IDeviceManagerNotifier>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x1f3b4](0x1f3b4.c) | `android::BnInterface<device::IDeviceManagerNotifier>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x1f3bc](0x1f3bc.c) | `device::IDeviceManagerNotifier::IDeviceManagerNotifier` | 构造 IDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f3d8](0x1f3d8.c) | `device::IDeviceManagerNotifier::IDeviceManagerNotifier` | 构造 IDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f454](0x1f454.c) | `device::IDeviceManagerNotifier::~IDeviceManagerNotifier` | 析构 IDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f4d0](0x1f4d0.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1f4d8](0x1f4d8.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1f4e0](0x1f4e0.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1f4f0](0x1f4f0.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1f4f6](0x1f4f6.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1f50a](0x1f50a.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1f51a](0x1f51a.c) | `android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1f520](0x1f520.c) | `device::IDeviceManagerNotifier::~IDeviceManagerNotifier` | 析构 IDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f528](0x1f528.c) | `device::IDeviceManagerNotifier::~IDeviceManagerNotifier` | 析构 IDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f53a](0x1f53a.c) | `device::IDeviceManagerNotifier::~IDeviceManagerNotifier` | 析构 IDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f54e](0x1f54e.c) | `device::IDeviceManagerNotifier::~IDeviceManagerNotifier` | 析构 IDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f560](0x1f560.c) | `android::BnInterface<device::IDeviceManagerNotifier>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x1f59c](0x1f59c.c) | `android::BnInterface<device::IDeviceManagerNotifier>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x1f660](0x1f660.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1f668](0x1f668.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1f670](0x1f670.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1f680](0x1f680.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1f686](0x1f686.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1f69a](0x1f69a.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1f6aa](0x1f6aa.c) | `android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1f6b0](0x1f6b0.c) | `android::BpInterface<device::IDeviceManagerNotifier>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x1f6f0](0x1f6f0.c) | `device::BpDeviceManagerNotifier::BpDeviceManagerNotifier` | 构造 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f744](0x1f744.c) | `device::BpDeviceManagerNotifier::BpDeviceManagerNotifier` | 构造 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f764](0x1f764.c) | `android::BpInterface<device::IDeviceManagerNotifier>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x1f7b8](0x1f7b8.c) | `device::IDeviceManagerNotifier::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 device::IDeviceManagerNotifier::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f880](0x1f880.c) | `device::BnDeviceManagerNotifier::BnDeviceManagerNotifier` | 构造 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f91c](0x1f91c.c) | `device::BnDeviceManagerNotifier::BnDeviceManagerNotifier` | 构造 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1f984](0x1f984.c) | `device::BnDeviceManagerNotifier::onTransact` | BnDeviceManagerNotifier：处理 Transact 事件。 | 已注释 | — |
| [0x1fa50](0x1fa50.c) | `device::BnDeviceManagerNotifier::onTransact` | BnDeviceManagerNotifier：处理 Transact 事件。 | 已注释 | — |
| [0x1fac8](0x1fac8.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 析构 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fad0](0x1fad0.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 析构 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fad6](0x1fad6.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 析构 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fae6](0x1fae6.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 析构 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fafa](0x1fafa.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 析构 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fb00](0x1fb00.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 析构 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fb10](0x1fb10.c) | `device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier` | 析构 BnDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fb80](0x1fb80.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 析构 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fb88](0x1fb88.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 析构 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fb8e](0x1fb8e.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 析构 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fb9e](0x1fb9e.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 析构 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fbb2](0x1fbb2.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 析构 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fbb8](0x1fbb8.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 析构 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fbc8](0x1fbc8.c) | `device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier` | 析构 BpDeviceManagerNotifier 对象。 | 已注释 | — |
| [0x1fbd0](0x1fbd0.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fbe2](0x1fbe2.c) | `android::ReferenceMover::move_references<device::DeviceManagerNotifierItf>(android::wp<device::DeviceManagerNotifierItf>*,android::wp<device::DeviceManagerNotifierItf>const*,unsigned_int)::Renamer::operator()` | Renamer：执行函数调用运算。 | 已注释 | — |
| [0x1fbf4](0x1fbf4.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 android::RefBase::weakref\_type::incWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fc1e](0x1fc1e.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 android::RefBase::weakref\_type::decWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fc3c](0x1fc3c.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1fc64](0x1fc64.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1fc78](0x1fc78.c) | `device::DeviceManagerNotifierProxy::size` | 实现 size：检查条件或比较数据并返回判断结果；调用 device::DeviceManagerNotifierProxy::size、\_\_android\_log\_print，使用字符串 "notifier size\[%zd\]"，并访问全局量 DAT\_00021212，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fc98](0x1fc98.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 android::RefBase::weakref\_type::incWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fcba](0x1fcba.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fcd8](0x1fcd8.c) | `device::DeviceManagerNotifierProxy::addNotifier` | DeviceManagerNotifierProxy：添加 Notifier。 | 已注释 | — |
| [0x1fd06](0x1fd06.c) | `device::DeviceManagerNotifierProxy::removeNotifier` | DeviceManagerNotifierProxy：移除 Notifier。 | 已注释 | — |
| [0x1fd34](0x1fd34.c) | `device::DeviceManagerNotifierProxy::DeviceManagerNotifierProxy` | 构造 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1fd88](0x1fd88.c) | `device::DeviceManagerNotifierProxy::DeviceManagerNotifierProxy` | 构造 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1fe78](0x1fe78.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 析构 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1fe80](0x1fe80.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 析构 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1fe92](0x1fe92.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 析构 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1fea4](0x1fea4.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 析构 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1feb8](0x1feb8.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 析构 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1feca](0x1feca.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 析构 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1fedc](0x1fedc.c) | `device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy` | 析构 DeviceManagerNotifierProxy 对象。 | 已注释 | — |
| [0x1fee4](0x1fee4.c) | `android::wp<device::DeviceManagerNotifierItf>::promote` | 实现 promote：处理相关业务逻辑；调用 android::RefBase::weakref\_type::attemptIncStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ff0e](0x1ff0e.c) | `device::DeviceManagerNotifierProxy::onEvent` | DeviceManagerNotifierProxy：处理 Event 事件。 | 已注释 | — |
| [0x1ff74](0x1ff74.c) | `device::DeviceManagerNotifierProxy::onEvent` | DeviceManagerNotifierProxy：处理 Event 事件。 | 已注释 | — |
| [0x1ff86](0x1ff86.c) | `device::DeviceManagerNotifierProxy::attach` | 实现 attach：处理相关业务逻辑；调用 device::DeviceManagerNotifierProxy::attach、android::Mutex::lock、promote、sp、android::Mutex::Autolock::\~Autolock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ffe8](0x1ffe8.c) | `device::DeviceManagerNotifierProxy::attach` | 将调用转交给 attach。 | 已注释 | — |
| [0x1fffa](0x1fffa.c) | `device::DeviceManagerNotifierProxy::detach` | 实现 detach：清理、释放相关资源或注销对象；调用 device::DeviceManagerNotifierProxy::detach、android::Mutex::lock、promote、sp、android::Mutex::Autolock::\~Autolock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2005c](0x2005c.c) | `device::DeviceManagerNotifierProxy::detach` | 将调用转交给 detach。 | 已注释 | — |
| [0x20070](0x20070.c) | `android::ReferenceMover::move_references<device::DeviceManagerNotifierItf>` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x200a4](0x200a4.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；操作全局量 LAB\_0001cde8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x200ae](0x200ae.c) | `android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_0001cde8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x200b8](0x200b8.c) | `device::DeviceManagerNotifierWapper::onEvent` | DeviceManagerNotifierWapper：处理 Event 事件。 | 已注释 | conditional 跳转目标未完全恢复（0x000200be） 按原厂 ELF（Thumb）反汇编至警告点：0x200be: 0x100bc ldr r3, \[r3, #0x10\]；0x100be bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x200c0](0x200c0.c) | `device::DeviceManagerNotifierWapper::onEvent` | DeviceManagerNotifierWapper：处理 Event 事件。 | 已注释 | — |
| [0x200d2](0x200d2.c) | `device::DeviceManagerNotifierWapper::attach` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x000200d8） 按原厂 ELF（Thumb）反汇编至警告点：0x200d8: 0x100d6 ldr r3, \[r3, #0x14\]；0x100d8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x200da](0x200da.c) | `device::DeviceManagerNotifierWapper::attach` | 将调用转交给 attach。 | 已注释 | — |
| [0x200ec](0x200ec.c) | `device::DeviceManagerNotifierWapper::detach` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x000200f2） 按原厂 ELF（Thumb）反汇编至警告点：0x200f2: 0x100f0 ldr r3, \[r3, #0x18\]；0x100f2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x200f4](0x200f4.c) | `device::DeviceManagerNotifierWapper::detach` | 将调用转交给 detach。 | 已注释 | — |
| [0x20106](0x20106.c) | `android::sp<device::IDeviceManagerNotifier>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2019c](0x2019c.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 析构 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x201a4](0x201a4.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 析构 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x201ac](0x201ac.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 析构 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x201be](0x201be.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 析构 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x201d0](0x201d0.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 析构 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x201e4](0x201e4.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 析构 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x201f6](0x201f6.c) | `device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper` | 析构 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x20324](0x20324.c) | `device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper` | 构造 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x2032e](0x2032e.c) | `device::DeviceManagerNotifierWapper::DeviceManagerNotifierWapper` | 构造 DeviceManagerNotifierWapper 对象。 | 已注释 | — |
| [0x20338](0x20338.c) | `device::serializeDevice` | 实现 serializeDevice：转换、编码或序列化数据；调用 device::serializeDevice、android::Parcel::writeString8、android::Parcel::writeInt32，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x203a0](0x203a0.c) | `android::sp<device::Device>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x203ba](0x203ba.c) | `device::deserializeDevice` | 实现 deserializeDevice：解析输入并执行相应处理流程；调用 device::deserializeDevice、operator\_new、Device::Device、android::RefBase::incStrong、android::Parcel::readString8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x204bc](0x204bc.c) | `device::Device::path` | 返回表达式 this + 4 的值。 | 已注释 | — |
| [0x204c0](0x204c0.c) | `device::Device::subsystem` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x204c4](0x204c4.c) | `device::Device::paramSize` | 读取并返回 this 偏移 0x14 处的字段。 | 已注释 | — |
| [0x204c8](0x204c8.c) | `device::Device::paramNameAt` | 返回表达式 \*(int \*)(this + 0x10) + param\_1 \* 8 的值。 | 已注释 | — |
| [0x204d0](0x204d0.c) | `device::Device::paramNameAt` | 将调用转交给 paramNameAt。 | 已注释 | — |
| [0x204e2](0x204e2.c) | `device::Device::paramValueAt` | 返回表达式 \*(int \*)(this + 0x10) + param\_1 \* 8 + 4 的值。 | 已注释 | — |
| [0x204ec](0x204ec.c) | `device::Device::paramValueAt` | 将调用转交给 paramValueAt。 | 已注释 | — |
| [0x204fe](0x204fe.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；调用 android::String8::String8，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20524](0x20524.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_move_forward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x2052e](0x2052e.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_move_backward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x20538](0x20538.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x20560](0x20560.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x20574](0x20574.c) | `device::Device::dump` | 实现 dump：输出日志或调试信息；调用 device::Device::dump、\_\_android\_log\_print，使用字符串 "Device"，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x205f4](0x205f4.c) | `device::Device::setPath` | Device：设置 Path。 | 已注释 | — |
| [0x205fa](0x205fa.c) | `device::Device::setSubsystem` | Device：设置 Subsystem。 | 已注释 | — |
| [0x20600](0x20600.c) | `device::Device::setPath` | Device：设置 Path。 | 已注释 | — |
| [0x20606](0x20606.c) | `device::Device::setSubsystem` | Device：设置 Subsystem。 | 已注释 | — |
| [0x2060c](0x2060c.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_compare` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x2062c](0x2062c.c) | `device::Device::Device` | 构造 Device 对象。 | 已注释 | — |
| [0x20690](0x20690.c) | `device::Device::Device` | 构造 Device 对象。 | 已注释 | — |
| [0x2079c](0x2079c.c) | `device::Device::~Device` | 析构 Device 对象。 | 已注释 | — |
| [0x207a4](0x207a4.c) | `device::Device::~Device` | 析构 Device 对象。 | 已注释 | — |
| [0x207b6](0x207b6.c) | `device::Device::~Device` | 析构 Device 对象。 | 已注释 | — |
| [0x207c8](0x207c8.c) | `device::Device::~Device` | 析构 Device 对象。 | 已注释 | — |
| [0x207dc](0x207dc.c) | `device::Device::~Device` | 析构 Device 对象。 | 已注释 | — |
| [0x207ee](0x207ee.c) | `device::Device::~Device` | 析构 Device 对象。 | 已注释 | — |
| [0x20800](0x20800.c) | `device::Device::~Device` | 析构 Device 对象。 | 已注释 | — |
| [0x20808](0x20808.c) | `device::Device::path` | 返回表达式 this + \*(int \*)(\*(int \*)this + -0x10) + 4 的值。 | 已注释 | — |
| [0x20814](0x20814.c) | `device::Device::subsystem` | 返回表达式 this + \*(int \*)(\*(int \*)this + -0x14) + 8 的值。 | 已注释 | — |
| [0x20820](0x20820.c) | `device::Device::paramSize` | 返回表达式 \*(undefined4 \*)(this + \*(int \*)(\*(int \*)this + -0x1c) + 0x14) 的值。 | 已注释 | — |
| [0x2082c](0x2082c.c) | `android::key_value_pair_t<android::String8,android::String8>::~key_value_pair_t` | 析构 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x20840](0x20840.c) | `device::Device::param` | 实现 param：处理相关业务逻辑；调用 device::Device::param、android::String8::String8、android::SortedVectorImpl::indexOf、key\_value\_pair\_t、\_\_android\_log\_print，使用字符串 "Device"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x208a4](0x208a4.c) | `device::Device::param` | 将调用转交给 param。 | 已注释 | — |
| [0x208b6](0x208b6.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x208cc](0x208cc.c) | `android::KeyedVector<android::String8,android::String8>::add` | 实现 add：设置、写入或发送数据；调用 android::String8::String8、android::SortedVectorImpl::add、key\_value\_pair\_t，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2090c](0x2090c.c) | `device::Device::addParam` | Device：添加 Param。 | 已注释 | — |
| [0x20952](0x20952.c) | `device::Device::addParam` | Device：添加 Param。 | 已注释 | — |
| [0x20958](0x20958.c) | `android::key_value_pair_t<android::String8,android::String8>::key_value_pair_t` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x2097a](0x2097a.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20994](0x20994.c) | `android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x209b0](0x209b0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
