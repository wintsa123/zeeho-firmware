<!-- index_readmes.py -->

# libbinder.so · ARM:LE:32:v8 · a4e36ed1d5a8 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,064 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

建议从 0x28e4a → 0x28e6c → 0x28e8e 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x277a8–0x30b90](#range-0) · [0x30b98–0x31b64](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x277a8](0x277a8.c) | `_DT_INIT` | 将调用转交给 FUN\_00028cdc，不传入参数。 | 已注释 | — |
| [0x277c8](0x277c8.c) | `android::Parcel::errorCheck` | 通过过程链接表转发对 android::Parcel::errorCheck 的调用。 | 已注释 | — |
| [0x277d4](0x277d4.c) | `android::BpBinder::~BpBinder` | 通过过程链接表转发对 android::BpBinder::\~BpBinder 的调用。 | 已注释 | — |
| [0x277e0](0x277e0.c) | `android::Parcel::ipcDataSize` | 通过过程链接表转发对 android::Parcel::ipcDataSize 的调用。 | 已注释 | — |
| [0x277ec](0x277ec.c) | `android::BufferedTextOutput::~BufferedTextOutput` | 通过过程链接表转发对 android::BufferedTextOutput::\~BufferedTextOutput 的调用。 | 已注释 | — |
| [0x277f8](0x277f8.c) | `android::Mutex::Autolock::~Autolock` | 通过过程链接表转发对 android::Mutex::Autolock::\~Autolock 的调用。 | 已注释 | — |
| [0x27804](0x27804.c) | `<EXTERNAL>::android::RefBase::incStrong` | 通过过程链接表转发对 android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x27810](0x27810.c) | `android::ProcessState::setContextObject` | 通过过程链接表转发对 android::ProcessState::setContextObject 的调用。 | 已注释 | — |
| [0x2781c](0x2781c.c) | `android::BpRefBase::~BpRefBase` | 通过过程链接表转发对 android::BpRefBase::\~BpRefBase 的调用。 | 已注释 | — |
| [0x27838](0x27838.c) | `android::MemoryDealer::allocator` | 通过过程链接表转发对 android::MemoryDealer::allocator 的调用。 | 已注释 | — |
| [0x27844](0x27844.c) | `android::IServiceManager::~IServiceManager` | 通过过程链接表转发对 android::IServiceManager::\~IServiceManager 的调用。 | 已注释 | — |
| [0x27850](0x27850.c) | `android::wp<android::IBinder::DeathRecipient>::~wp` | 通过过程链接表转发对 android::wp::\~wp 的调用。 | 已注释 | — |
| [0x2785c](0x2785c.c) | `android::TextOutput::~TextOutput` | 通过过程链接表转发对 android::TextOutput::\~TextOutput 的调用。 | 已注释 | — |
| [0x27868](0x27868.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x27874](0x27874.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x27880](0x27880.c) | `android::Parcel::setDataPosition` | 通过过程链接表转发对 android::Parcel::setDataPosition 的调用。 | 已注释 | — |
| [0x2788c](0x2788c.c) | `<EXTERNAL>::android::String8::~String8` | 通过过程链接表转发对 android::String8::\~String8 的调用。 | 已注释 | — |
| [0x27898](0x27898.c) | `android::IPCThreadState::self` | 通过过程链接表转发对 android::IPCThreadState::self 的调用。 | 已注释 | — |
| [0x278a4](0x278a4.c) | `android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::~key_value_pair_t` | 通过过程链接表转发对 android::key\_value\_pair\_t::\~key\_value\_pair\_t 的调用。 | 已注释 | — |
| [0x278b0](0x278b0.c) | `android::Vector<int>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x278bc](0x278bc.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x278c8](0x278c8.c) | `android::IMemory::IMemory` | 通过过程链接表转发对 android::IMemory::IMemory 的调用。 | 已注释 | — |
| [0x278d4](0x278d4.c) | `android::sp<android::IBinder>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x278e4](0x278e4.c) | `<EXTERNAL>::strzcmp16` | 通过过程链接表转发对 strzcmp16 的调用。 | 已注释 | — |
| [0x278f0](0x278f0.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x278fc](0x278fc.c) | `android::Vector<android::BpBinder::Obituary>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x27908](0x27908.c) | `android::BpBinder::ObjectManager::attach` | 通过过程链接表转发对 android::BpBinder::ObjectManager::attach 的调用。 | 已注释 | — |
| [0x27914](0x27914.c) | `<EXTERNAL>::madvise` | 通过过程链接表转发对 madvise 的调用。 | 已注释 | — |
| [0x27920](0x27920.c) | `android::ProcessState::spawnPooledThread` | 通过过程链接表转发对 android::ProcessState::spawnPooledThread 的调用。 | 已注释 | — |
| [0x2792c](0x2792c.c) | `android::Parcel::ipcObjects` | 通过过程链接表转发对 android::Parcel::ipcObjects 的调用。 | 已注释 | — |
| [0x27938](0x27938.c) | `<EXTERNAL>::android::String8::appendFormat` | 通过过程链接表转发对 android::String8::appendFormat 的调用。 | 已注释 | — |
| [0x27944](0x27944.c) | `android::TextOutput::~TextOutput` | 通过过程链接表转发对 android::TextOutput::\~TextOutput 的调用。 | 已注释 | — |
| [0x27950](0x27950.c) | `android::LogTextOutput::~LogTextOutput` | 通过过程链接表转发对 android::LogTextOutput::\~LogTextOutput 的调用。 | 已注释 | — |
| [0x2795c](0x2795c.c) | `android::ProcessState::makeBinderThreadName` | 通过过程链接表转发对 android::ProcessState::makeBinderThreadName 的调用。 | 已注释 | — |
| [0x27968](0x27968.c) | `android::IPCThreadState::flushCommands` | 通过过程链接表转发对 android::IPCThreadState::flushCommands 的调用。 | 已注释 | — |
| [0x27974](0x27974.c) | `<EXTERNAL>::android::String8::clear` | 通过过程链接表转发对 android::String8::clear 的调用。 | 已注释 | — |
| [0x27980](0x27980.c) | `android::IServiceManager::getInterfaceDescriptor` | 通过过程链接表转发对 android::IServiceManager::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x27984](0x27984.c) | `android::IServiceManager::getInterfaceDescriptor` | 通过过程链接表转发对 android::IServiceManager::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x27990](0x27990.c) | `android::SimpleBestFitAllocator::alloc` | 通过过程链接表转发对 android::SimpleBestFitAllocator::alloc 的调用。 | 已注释 | — |
| [0x2799c](0x2799c.c) | `android::HeapCache::free_heap` | 通过过程链接表转发对 android::HeapCache::free\_heap 的调用。 | 已注释 | — |
| [0x279a0](0x279a0.c) | `android::HeapCache::free_heap` | 通过过程链接表转发对 android::HeapCache::free\_heap 的调用。 | 已注释 | — |
| [0x279ac](0x279ac.c) | `android::Parcel::writeInterfaceToken` | 通过过程链接表转发对 android::Parcel::writeInterfaceToken 的调用。 | 已注释 | — |
| [0x279b8](0x279b8.c) | `android::IPCThreadState::joinThreadPool` | 通过过程链接表转发对 android::IPCThreadState::joinThreadPool 的调用。 | 已注释 | — |
| [0x279c4](0x279c4.c) | `android::Parcel::restartWrite` | 通过过程链接表转发对 android::Parcel::restartWrite 的调用。 | 已注释 | — |
| [0x279d0](0x279d0.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x279dc](0x279dc.c) | `<EXTERNAL>::thread_store_set` | 通过过程链接表转发对 thread\_store\_set 的调用。 | 已注释 | — |
| [0x279ec](0x279ec.c) | `android::Parcel::writeInt32` | 通过过程链接表转发对 android::Parcel::writeInt32 的调用。 | 已注释 | — |
| [0x279f8](0x279f8.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x27a04](0x27a04.c) | `<EXTERNAL>::android::RefBase::createWeak` | 通过过程链接表转发对 android::RefBase::createWeak 的调用。 | 已注释 | — |
| [0x27a10](0x27a10.c) | `android::SimpleBestFitAllocator::dealloc` | 通过过程链接表转发对 android::SimpleBestFitAllocator::dealloc 的调用。 | 已注释 | — |
| [0x27a1c](0x27a1c.c) | `android::Parcel::~Parcel` | 通过过程链接表转发对 android::Parcel::\~Parcel 的调用。 | 已注释 | — |
| [0x27a28](0x27a28.c) | `android::IServiceManager::asInterface` | 通过过程链接表转发对 android::IServiceManager::asInterface 的调用。 | 已注释 | — |
| [0x27a34](0x27a34.c) | `<EXTERNAL>::android::Thread::Thread` | 通过过程链接表转发对 android::Thread::Thread 的调用。 | 已注释 | — |
| [0x27a40](0x27a40.c) | `android::IMemoryHeap::getInterfaceDescriptor` | 通过过程链接表转发对 android::IMemoryHeap::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x27a44](0x27a44.c) | `android::IMemoryHeap::getInterfaceDescriptor` | 通过过程链接表转发对 android::IMemoryHeap::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x27a50](0x27a50.c) | `<EXTERNAL>::android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x27a60](0x27a60.c) | `<EXTERNAL>::android::RefBase::weakref_type::attemptIncStrong` | 通过过程链接表转发对 android::RefBase::weakref\_type::attemptIncStrong 的调用。 | 已注释 | — |
| [0x27a78](0x27a78.c) | `android::IBinder::~IBinder` | 通过过程链接表转发对 android::IBinder::\~IBinder 的调用。 | 已注释 | — |
| [0x27a84](0x27a84.c) | `android::Parcel::writeAligned<int>` | 通过过程链接表转发对 android::Parcel::writeAligned 的调用。 | 已注释 | — |
| [0x27a88](0x27a88.c) | `android::Parcel::writeAligned<int>` | 通过过程链接表转发对 android::Parcel::writeAligned 的调用。 | 已注释 | — |
| [0x27a94](0x27a94.c) | `android::IBinder::IBinder` | 通过过程链接表转发对 android::IBinder::IBinder 的调用。 | 已注释 | — |
| [0x27aa4](0x27aa4.c) | `<EXTERNAL>::android_atomic_or` | 通过过程链接表转发对 android\_atomic\_or 的调用。 | 已注释 | — |
| [0x27ab0](0x27ab0.c) | `android::BnMemory::BnMemory` | 通过过程链接表转发对 android::BnMemory::BnMemory 的调用。 | 已注释 | — |
| [0x27abc](0x27abc.c) | `android::BnMemory::~BnMemory` | 通过过程链接表转发对 android::BnMemory::\~BnMemory 的调用。 | 已注释 | — |
| [0x27ac8](0x27ac8.c) | `<EXTERNAL>::android_atomic_dec` | 通过过程链接表转发对 android\_atomic\_dec 的调用。 | 已注释 | — |
| [0x27ad4](0x27ad4.c) | `android::sp<android::BufferedTextOutput::BufferState>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x27ae0](0x27ae0.c) | `android::Parcel::dataSize` | 通过过程链接表转发对 android::Parcel::dataSize 的调用。 | 已注释 | — |
| [0x27aec](0x27aec.c) | `android::String8::isEmpty` | 通过过程链接表转发对 android::String8::isEmpty 的调用。 | 已注释 | — |
| [0x27af8](0x27af8.c) | `android::Vector<android::BBinder*>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x27b04](0x27b04.c) | `android::MemoryDealer::~MemoryDealer` | 通过过程链接表转发对 android::MemoryDealer::\~MemoryDealer 的调用。 | 已注释 | — |
| [0x27b10](0x27b10.c) | `android::sp<android::IMemoryHeap>::sp<android::MemoryHeapBase>` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x27b1c](0x27b1c.c) | `android::operator<<` | 通过过程链接表转发对 android::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x27b28](0x27b28.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x27b34](0x27b34.c) | `android::FdTextOutput::~FdTextOutput` | 通过过程链接表转发对 android::FdTextOutput::\~FdTextOutput 的调用。 | 已注释 | — |
| [0x27b40](0x27b40.c) | `android::operator<<` | 通过过程链接表转发对 android::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x27b4c](0x27b4c.c) | `<EXTERNAL>::android::VectorImpl::insertAt` | 通过过程链接表转发对 android::VectorImpl::insertAt 的调用。 | 已注释 | — |
| [0x27b58](0x27b58.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x27b64](0x27b64.c) | `android::Parcel::data` | 通过过程链接表转发对 android::Parcel::data 的调用。 | 已注释 | — |
| [0x27b70](0x27b70.c) | `android::Parcel::dataAvail` | 通过过程链接表转发对 android::Parcel::dataAvail 的调用。 | 已注释 | — |
| [0x27b8c](0x27b8c.c) | `android::MemoryBase::~MemoryBase` | 通过过程链接表转发对 android::MemoryBase::\~MemoryBase 的调用。 | 已注释 | — |
| [0x27b98](0x27b98.c) | `<EXTERNAL>::android::VectorImpl::editItemLocation` | 通过过程链接表转发对 android::VectorImpl::editItemLocation 的调用。 | 已注释 | — |
| [0x27ba4](0x27ba4.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 通过过程链接表转发对 android::BnMemoryHeap::\~BnMemoryHeap 的调用。 | 已注释 | — |
| [0x27bb0](0x27bb0.c) | `android::Mutex::lock` | 通过过程链接表转发对 android::Mutex::lock 的调用。 | 已注释 | — |
| [0x27bc0](0x27bc0.c) | `<EXTERNAL>::android::String8::append` | 通过过程链接表转发对 android::String8::append 的调用。 | 已注释 | — |
| [0x27bd0](0x27bd0.c) | `android::Parcel::initState` | 通过过程链接表转发对 android::Parcel::initState 的调用。 | 已注释 | — |
| [0x27bdc](0x27bdc.c) | `<EXTERNAL>::android::SortedVectorImpl::add` | 通过过程链接表转发对 android::SortedVectorImpl::add 的调用。 | 已注释 | — |
| [0x27be8](0x27be8.c) | `android::IPCThreadState::freeBuffer` | 通过过程链接表转发对 android::IPCThreadState::freeBuffer 的调用。 | 已注释 | — |
| [0x27bf4](0x27bf4.c) | `android::Parcel::readFileDescriptor` | 通过过程链接表转发对 android::Parcel::readFileDescriptor 的调用。 | 已注释 | — |
| [0x27c00](0x27c00.c) | `android::unflatten_binder` | 通过过程链接表转发对 android::unflatten\_binder 的调用。 | 已注释 | — |
| [0x27c0c](0x27c0c.c) | `android::IPCThreadState::clearDeathNotification` | 通过过程链接表转发对 android::IPCThreadState::clearDeathNotification 的调用。 | 已注释 | — |
| [0x27c18](0x27c18.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x27c24](0x27c24.c) | `android::sp<android::MemoryDealer>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x27c30](0x27c30.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x27c3c](0x27c3c.c) | `android::flatten_binder` | 通过过程链接表转发对 android::flatten\_binder 的调用。 | 已注释 | — |
| [0x27c48](0x27c48.c) | `android::Parcel::readString16` | 通过过程链接表转发对 android::Parcel::readString16 的调用。 | 已注释 | — |
| [0x27c54](0x27c54.c) | `<EXTERNAL>::androidSetThreadName` | 通过过程链接表转发对 androidSetThreadName 的调用。 | 已注释 | — |
| [0x27c60](0x27c60.c) | `android::BnMemory::~BnMemory` | 通过过程链接表转发对 android::BnMemory::\~BnMemory 的调用。 | 已注释 | — |
| [0x27c7c](0x27c7c.c) | `android::IPCThreadState::transact` | 通过过程链接表转发对 android::IPCThreadState::transact 的调用。 | 已注释 | — |
| [0x27c88](0x27c88.c) | `android::operator<<` | 通过过程链接表转发对 android::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x27c94](0x27c94.c) | `android::Vector<android::String16>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x27ca0](0x27ca0.c) | `android::Parcel::acquireObjects` | 通过过程链接表转发对 android::Parcel::acquireObjects 的调用。 | 已注释 | — |
| [0x27cac](0x27cac.c) | `stringForIndent` | 通过过程链接表转发对 stringForIndent 的调用。 | 已注释 | — |
| [0x27cb8](0x27cb8.c) | `android::Vector<android::RefBase::weakref_type*>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x27cc4](0x27cc4.c) | `android::IPCThreadState::getAndExecuteCommand` | 通过过程链接表转发对 android::IPCThreadState::getAndExecuteCommand 的调用。 | 已注释 | — |
| [0x27cd0](0x27cd0.c) | `<EXTERNAL>::android::VectorImpl::removeItemsAt` | 通过过程链接表转发对 android::VectorImpl::removeItemsAt 的调用。 | 已注释 | — |
| [0x27cdc](0x27cdc.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x27ce8](0x27ce8.c) | `android::IInterface::~IInterface` | 通过过程链接表转发对 android::IInterface::\~IInterface 的调用。 | 已注释 | — |
| [0x27cf4](0x27cf4.c) | `android::HeapCache::free_heap` | 通过过程链接表转发对 android::HeapCache::free\_heap 的调用。 | 已注释 | — |
| [0x27d00](0x27d00.c) | `android::unflatten_binder` | 通过过程链接表转发对 android::unflatten\_binder 的调用。 | 已注释 | — |
| [0x27d0c](0x27d0c.c) | `android::BpBinder::isDescriptorCached` | 通过过程链接表转发对 android::BpBinder::isDescriptorCached 的调用。 | 已注释 | — |
| [0x27d18](0x27d18.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x27d24](0x27d24.c) | `android::BnInterface<android::IMemoryHeap>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x27d30](0x27d30.c) | `android::BpMemoryHeap::BpMemoryHeap` | 通过过程链接表转发对 android::BpMemoryHeap::BpMemoryHeap 的调用。 | 已注释 | — |
| [0x27d3c](0x27d3c.c) | `android::ProcessState::getWeakProxyForHandle` | 通过过程链接表转发对 android::ProcessState::getWeakProxyForHandle 的调用。 | 已注释 | — |
| [0x27d48](0x27d48.c) | `android::wp<android::IBinder>::~wp` | 通过过程链接表转发对 android::wp::\~wp 的调用。 | 已注释 | — |
| [0x27d64](0x27d64.c) | `<EXTERNAL>::writev` | 通过过程链接表转发对 writev 的调用。 | 已注释 | — |
| [0x27d70](0x27d70.c) | `android::BnInterface<android::IMemory>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x27d7c](0x27d7c.c) | `android::IBinder::~IBinder` | 通过过程链接表转发对 android::IBinder::\~IBinder 的调用。 | 已注释 | — |
| [0x27d88](0x27d88.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x27d94](0x27d94.c) | `<EXTERNAL>::android::VectorImpl::VectorImpl` | 通过过程链接表转发对 android::VectorImpl::VectorImpl 的调用。 | 已注释 | — |
| [0x27da0](0x27da0.c) | `android::BpBinder::sendObituary` | 通过过程链接表转发对 android::BpBinder::sendObituary 的调用。 | 已注释 | — |
| [0x27dac](0x27dac.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x27dbc](0x27dbc.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x27dc8](0x27dc8.c) | `<EXTERNAL>::android_atomic_inc` | 通过过程链接表转发对 android\_atomic\_inc 的调用。 | 已注释 | — |
| [0x27dd4](0x27dd4.c) | `android::Parcel::closeFileDescriptors` | 通过过程链接表转发对 android::Parcel::closeFileDescriptors 的调用。 | 已注释 | — |
| [0x27de0](0x27de0.c) | `<EXTERNAL>::android_atomic_release_cas` | 通过过程链接表转发对 android\_atomic\_release\_cas 的调用。 | 已注释 | — |
| [0x27dec](0x27dec.c) | `android::Parcel::writeStrongBinder` | 通过过程链接表转发对 android::Parcel::writeStrongBinder 的调用。 | 已注释 | — |
| [0x27df8](0x27df8.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x27e04](0x27e04.c) | `android::Parcel::read` | 通过过程链接表转发对 android::Parcel::read 的调用。 | 已注释 | — |
| [0x27e10](0x27e10.c) | `android::MemoryBase::MemoryBase` | 通过过程链接表转发对 android::MemoryBase::MemoryBase 的调用。 | 已注释 | — |
| [0x27e20](0x27e20.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x27e2c](0x27e2c.c) | `android::wp<android::IBinder>::wp` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x27e38](0x27e38.c) | `android::BBinder::BBinder` | 通过过程链接表转发对 android::BBinder::BBinder 的调用。 | 已注释 | — |
| [0x27e44](0x27e44.c) | `android::Parcel::growData` | 通过过程链接表转发对 android::Parcel::growData 的调用。 | 已注释 | — |
| [0x27e54](0x27e54.c) | `<EXTERNAL>::pthread_getspecific` | 通过过程链接表转发对 pthread\_getspecific 的调用。 | 已注释 | — |
| [0x27e60](0x27e60.c) | `android::HeapCache::~HeapCache` | 通过过程链接表转发对 android::HeapCache::\~HeapCache 的调用。 | 已注释 | — |
| [0x27e70](0x27e70.c) | `android::Parcel::finishWrite` | 通过过程链接表转发对 android::Parcel::finishWrite 的调用。 | 已注释 | — |
| [0x27e7c](0x27e7c.c) | `android::MemoryBase::~MemoryBase` | 通过过程链接表转发对 android::MemoryBase::\~MemoryBase 的调用。 | 已注释 | — |
| [0x27e88](0x27e88.c) | `<EXTERNAL>::android::String16::setTo` | 通过过程链接表转发对 android::String16::setTo 的调用。 | 已注释 | — |
| [0x27e94](0x27e94.c) | `<EXTERNAL>::setpriority` | 通过过程链接表转发对 setpriority 的调用。 | 已注释 | — |
| [0x27ea0](0x27ea0.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x27eac](0x27eac.c) | `android::Parcel::readInt32` | 通过过程链接表转发对 android::Parcel::readInt32 的调用。 | 已注释 | — |
| [0x27eb8](0x27eb8.c) | `android::BufferedTextOutput::getBuffer` | 通过过程链接表转发对 android::BufferedTextOutput::getBuffer 的调用。 | 已注释 | — |
| [0x27ec4](0x27ec4.c) | `<EXTERNAL>::thread_store_get` | 通过过程链接表转发对 thread\_store\_get 的调用。 | 已注释 | — |
| [0x27ed0](0x27ed0.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x27edc](0x27edc.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x27ee8](0x27ee8.c) | `<EXTERNAL>::android::String16::~String16` | 通过过程链接表转发对 android::String16::\~String16 的调用。 | 已注释 | — |
| [0x27ef4](0x27ef4.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x27f00](0x27f00.c) | `android::operator<<` | 通过过程链接表转发对 android::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x27f0c](0x27f0c.c) | `android::IMemoryHeap::~IMemoryHeap` | 通过过程链接表转发对 android::IMemoryHeap::\~IMemoryHeap 的调用。 | 已注释 | — |
| [0x27f18](0x27f18.c) | `android::Parcel::writeInplace` | 通过过程链接表转发对 android::Parcel::writeInplace 的调用。 | 已注释 | — |
| [0x27f24](0x27f24.c) | `android::BpInterface<android::IMemory>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x27f30](0x27f30.c) | `android::IServiceManager::IServiceManager` | 通过过程链接表转发对 android::IServiceManager::IServiceManager 的调用。 | 已注释 | — |
| [0x27f3c](0x27f3c.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x27f48](0x27f48.c) | `android::wp<android::IBinder>::wp` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x27f54](0x27f54.c) | `android::ProcessState::~ProcessState` | 通过过程链接表转发对 android::ProcessState::\~ProcessState 的调用。 | 已注释 | — |
| [0x27f60](0x27f60.c) | `android::IMemoryHeap::~IMemoryHeap` | 通过过程链接表转发对 android::IMemoryHeap::\~IMemoryHeap 的调用。 | 已注释 | — |
| [0x27f6c](0x27f6c.c) | `<EXTERNAL>::getpriority` | 通过过程链接表转发对 getpriority 的调用。 | 已注释 | — |
| [0x27f78](0x27f78.c) | `android::SimpleBestFitAllocator::dump_l` | 通过过程链接表转发对 android::SimpleBestFitAllocator::dump\_l 的调用。 | 已注释 | — |
| [0x27f84](0x27f84.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 通过过程链接表转发对 android::MemoryHeapBase::\~MemoryHeapBase 的调用。 | 已注释 | — |
| [0x27f90](0x27f90.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x27f9c](0x27f9c.c) | `android::IPCThreadState::setStrictModePolicy` | 通过过程链接表转发对 android::IPCThreadState::setStrictModePolicy 的调用。 | 已注释 | — |
| [0x27fa8](0x27fa8.c) | `android::sp<android::IInterface>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x27fb4](0x27fb4.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x27fc0](0x27fc0.c) | `<EXTERNAL>::__android_log_assert` | 通过过程链接表转发对 \_\_android\_log\_assert 的调用。 | 已注释 | — |
| [0x27fcc](0x27fcc.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x27fd8](0x27fd8.c) | `android::IPCThreadState::getStrictModePolicy` | 通过过程链接表转发对 android::IPCThreadState::getStrictModePolicy 的调用。 | 已注释 | — |
| [0x27fe8](0x27fe8.c) | `android::Parcel::writeString16` | 通过过程链接表转发对 android::Parcel::writeString16 的调用。 | 已注释 | — |
| [0x27ff4](0x27ff4.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x28004](0x28004.c) | `android::Parcel::write` | 通过过程链接表转发对 android::Parcel::write 的调用。 | 已注释 | — |
| [0x28010](0x28010.c) | `android::KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::indexOfKey` | 通过过程链接表转发对 android::KeyedVector::indexOfKey 的调用。 | 已注释 | — |
| [0x2801c](0x2801c.c) | `printTypeCode` | 通过过程链接表转发对 printTypeCode 的调用。 | 已注释 | — |
| [0x28028](0x28028.c) | `android::IInterface::~IInterface` | 通过过程链接表转发对 android::IInterface::\~IInterface 的调用。 | 已注释 | — |
| [0x28034](0x28034.c) | `android::IInterface::IInterface` | 通过过程链接表转发对 android::IInterface::IInterface 的调用。 | 已注释 | — |
| [0x28044](0x28044.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x28050](0x28050.c) | `<EXTERNAL>::android::RefBase::getWeakRefs` | 通过过程链接表转发对 android::RefBase::getWeakRefs 的调用。 | 已注释 | — |
| [0x2805c](0x2805c.c) | `android::Parcel::writeFileDescriptor` | 通过过程链接表转发对 android::Parcel::writeFileDescriptor 的调用。 | 已注释 | — |
| [0x28068](0x28068.c) | `<EXTERNAL>::__cxa_guard_abort` | 通过过程链接表转发对 \_\_cxa\_guard\_abort 的调用。 | 已注释 | — |
| [0x28074](0x28074.c) | `android::sp<android::BpMemoryHeap>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x28084](0x28084.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x28090](0x28090.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 通过过程链接表转发对 android::BpMemoryHeap::\~BpMemoryHeap 的调用。 | 已注释 | — |
| [0x2809c](0x2809c.c) | `android::Vector<android::ProcessState::handle_entry>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x280a8](0x280a8.c) | `android::BpBinder::BpBinder` | 通过过程链接表转发对 android::BpBinder::BpBinder 的调用。 | 已注释 | — |
| [0x280c4](0x280c4.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x280d0](0x280d0.c) | `android::SimpleBestFitAllocator::allocate` | 通过过程链接表转发对 android::SimpleBestFitAllocator::allocate 的调用。 | 已注释 | — |
| [0x280dc](0x280dc.c) | `android::IMemoryHeap::IMemoryHeap` | 通过过程链接表转发对 android::IMemoryHeap::IMemoryHeap 的调用。 | 已注释 | — |
| [0x280e8](0x280e8.c) | `android::Parcel::readObject` | 通过过程链接表转发对 android::Parcel::readObject 的调用。 | 已注释 | — |
| [0x280f4](0x280f4.c) | `android::sp<android::IServiceManager>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x28100](0x28100.c) | `android::BufferedTextOutput::BufferedTextOutput` | 通过过程链接表转发对 android::BufferedTextOutput::BufferedTextOutput 的调用。 | 已注释 | — |
| [0x2810c](0x2810c.c) | `android::sp<android::IMemoryHeap>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x28118](0x28118.c) | `<EXTERNAL>::android::SortedVectorImpl::~SortedVectorImpl` | 通过过程链接表转发对 android::SortedVectorImpl::\~SortedVectorImpl 的调用。 | 已注释 | — |
| [0x28124](0x28124.c) | `android::IPCThreadState::waitForResponse` | 通过过程链接表转发对 android::IPCThreadState::waitForResponse 的调用。 | 已注释 | — |
| [0x28130](0x28130.c) | `android::SimpleBestFitAllocator::SimpleBestFitAllocator` | 通过过程链接表转发对 android::SimpleBestFitAllocator::SimpleBestFitAllocator 的调用。 | 已注释 | — |
| [0x2813c](0x2813c.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x28148](0x28148.c) | `android::IPCThreadState::executeCommand` | 通过过程链接表转发对 android::IPCThreadState::executeCommand 的调用。 | 已注释 | — |
| [0x28154](0x28154.c) | `<EXTERNAL>::android::Thread::~Thread` | 通过过程链接表转发对 android::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x28160](0x28160.c) | `android::Parcel::ipcSetDataReference` | 通过过程链接表转发对 android::Parcel::ipcSetDataReference 的调用。 | 已注释 | — |
| [0x2816c](0x2816c.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x2817c](0x2817c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x28188](0x28188.c) | `android::sp<android::IBinder>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x28194](0x28194.c) | `<EXTERNAL>::native_handle_close` | 通过过程链接表转发对 native\_handle\_close 的调用。 | 已注释 | — |
| [0x281a0](0x281a0.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 通过过程链接表转发对 android::BnMemoryHeap::\~BnMemoryHeap 的调用。 | 已注释 | — |
| [0x281ac](0x281ac.c) | `<EXTERNAL>::android::VectorImpl::add` | 通过过程链接表转发对 android::VectorImpl::add 的调用。 | 已注释 | — |
| [0x281b8](0x281b8.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x281c4](0x281c4.c) | `android::Parcel::dataPosition` | 通过过程链接表转发对 android::Parcel::dataPosition 的调用。 | 已注释 | — |
| [0x281d0](0x281d0.c) | `android::BpServiceManager::BpServiceManager` | 通过过程链接表转发对 android::BpServiceManager::BpServiceManager 的调用。 | 已注释 | — |
| [0x281dc](0x281dc.c) | `<EXTERNAL>::android_atomic_add` | 通过过程链接表转发对 android\_atomic\_add 的调用。 | 已注释 | — |
| [0x281e8](0x281e8.c) | `android::Parcel::readInt32` | 通过过程链接表转发对 android::Parcel::readInt32 的调用。 | 已注释 | — |
| [0x281f4](0x281f4.c) | `android::BpBinder::ObjectManager::kill` | 通过过程链接表转发对 android::BpBinder::ObjectManager::kill 的调用。 | 已注释 | — |
| [0x28200](0x28200.c) | `android::BpBinder::ObjectManager::ObjectManager` | 通过过程链接表转发对 android::BpBinder::ObjectManager::ObjectManager 的调用。 | 已注释 | — |
| [0x2820c](0x2820c.c) | `android::Parcel::freeDataNoInit` | 通过过程链接表转发对 android::Parcel::freeDataNoInit 的调用。 | 已注释 | — |
| [0x28218](0x28218.c) | `android::IPCThreadState::writeTransactionData` | 通过过程链接表转发对 android::IPCThreadState::writeTransactionData 的调用。 | 已注释 | — |
| [0x28224](0x28224.c) | `android::BBinder::~BBinder` | 通过过程链接表转发对 android::BBinder::\~BBinder 的调用。 | 已注释 | — |
| [0x28230](0x28230.c) | `android::Parcel::Blob::release` | 通过过程链接表转发对 android::Parcel::Blob::release 的调用。 | 已注释 | — |
| [0x2823c](0x2823c.c) | `android::IPCThreadState::~IPCThreadState` | 通过过程链接表转发对 android::IPCThreadState::\~IPCThreadState 的调用。 | 已注释 | — |
| [0x28248](0x28248.c) | `android::BpRefBase::BpRefBase` | 通过过程链接表转发对 android::BpRefBase::BpRefBase 的调用。 | 已注释 | — |
| [0x28254](0x28254.c) | `<EXTERNAL>::android_atomic_release_store` | 通过过程链接表转发对 android\_atomic\_release\_store 的调用。 | 已注释 | — |
| [0x28260](0x28260.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x2826c](0x2826c.c) | `android::BpMemory::BpMemory` | 通过过程链接表转发对 android::BpMemory::BpMemory 的调用。 | 已注释 | — |
| [0x28278](0x28278.c) | `android::KeyedVector<android::String16,android::sp<android::IBinder>>::indexOfKey` | 通过过程链接表转发对 android::KeyedVector::indexOfKey 的调用。 | 已注释 | — |
| [0x28288](0x28288.c) | `<EXTERNAL>::android::VectorImpl::clear` | 通过过程链接表转发对 android::VectorImpl::clear 的调用。 | 已注释 | — |
| [0x282a4](0x282a4.c) | `android::wp<android::IBinder::DeathRecipient>::wp` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x282b0](0x282b0.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x282bc](0x282bc.c) | `android::BufferedTextOutput::BufferState::append` | 通过过程链接表转发对 android::BufferedTextOutput::BufferState::append 的调用。 | 已注释 | — |
| [0x282c8](0x282c8.c) | `android::MemoryDealer::heap` | 通过过程链接表转发对 android::MemoryDealer::heap 的调用。 | 已注释 | — |
| [0x282d4](0x282d4.c) | `android::Parcel::readExceptionCode` | 通过过程链接表转发对 android::Parcel::readExceptionCode 的调用。 | 已注释 | — |
| [0x282e0](0x282e0.c) | `android::Parcel::objects` | 通过过程链接表转发对 android::Parcel::objects 的调用。 | 已注释 | — |
| [0x282ec](0x282ec.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x282f8](0x282f8.c) | `android::TextOutput::TextOutput` | 通过过程链接表转发对 android::TextOutput::TextOutput 的调用。 | 已注释 | — |
| [0x28304](0x28304.c) | `android::IInterface::asBinder` | 通过过程链接表转发对 android::IInterface::asBinder 的调用。 | 已注释 | — |
| [0x28310](0x28310.c) | `android::Parcel::readString16Inplace` | 通过过程链接表转发对 android::Parcel::readString16Inplace 的调用。 | 已注释 | — |
| [0x2831c](0x2831c.c) | `<EXTERNAL>::android::RefBase::~RefBase` | 通过过程链接表转发对 android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x28328](0x28328.c) | `android::SimpleBestFitAllocator::dump_l` | 通过过程链接表转发对 android::SimpleBestFitAllocator::dump\_l 的调用。 | 已注释 | — |
| [0x28334](0x28334.c) | `android::HeapCache::get_heap` | 通过过程链接表转发对 android::HeapCache::get\_heap 的调用。 | 已注释 | — |
| [0x28340](0x28340.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x2834c](0x2834c.c) | `android::BufferedTextOutput::~BufferedTextOutput` | 通过过程链接表转发对 android::BufferedTextOutput::\~BufferedTextOutput 的调用。 | 已注释 | — |
| [0x28358](0x28358.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x28368](0x28368.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x28374](0x28374.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x28384](0x28384.c) | `android::IPCThreadState::talkWithDriver` | 通过过程链接表转发对 android::IPCThreadState::talkWithDriver 的调用。 | 已注释 | — |
| [0x28390](0x28390.c) | `android::BufferedTextOutput::getThreadState` | 通过过程链接表转发对 android::BufferedTextOutput::getThreadState 的调用。 | 已注释 | — |
| [0x2839c](0x2839c.c) | `android::SimpleBestFitAllocator::~SimpleBestFitAllocator` | 通过过程链接表转发对 android::SimpleBestFitAllocator::\~SimpleBestFitAllocator 的调用。 | 已注释 | — |
| [0x283a8](0x283a8.c) | `android::Parcel::Parcel` | 通过过程链接表转发对 android::Parcel::Parcel 的调用。 | 已注释 | — |
| [0x283b4](0x283b4.c) | `android::PoolThread::~PoolThread` | 通过过程链接表转发对 android::PoolThread::\~PoolThread 的调用。 | 已注释 | — |
| [0x283c0](0x283c0.c) | `<EXTERNAL>::android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x283cc](0x283cc.c) | `android::IMemory::getInterfaceDescriptor` | 通过过程链接表转发对 android::IMemory::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x283d0](0x283d0.c) | `android::IMemory::getInterfaceDescriptor` | 通过过程链接表转发对 android::IMemory::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x283dc](0x283dc.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x283e8](0x283e8.c) | `android::Parcel::writeObject` | 通过过程链接表转发对 android::Parcel::writeObject 的调用。 | 已注释 | — |
| [0x283f4](0x283f4.c) | `android::BpInterface<android::IServiceManager>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x28400](0x28400.c) | `android::BpBinder::reportOneDeath` | 通过过程链接表转发对 android::BpBinder::reportOneDeath 的调用。 | 已注释 | — |
| [0x2841c](0x2841c.c) | `android::Allocation::Allocation` | 通过过程链接表转发对 android::Allocation::Allocation 的调用。 | 已注释 | — |
| [0x28428](0x28428.c) | `android::key_value_pair_t<android::String16,android::sp<android::IBinder>>::~key_value_pair_t` | 通过过程链接表转发对 android::key\_value\_pair\_t::\~key\_value\_pair\_t 的调用。 | 已注释 | — |
| [0x28434](0x28434.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x28440](0x28440.c) | `android::Parcel::releaseObjects` | 通过过程链接表转发对 android::Parcel::releaseObjects 的调用。 | 已注释 | — |
| [0x2844c](0x2844c.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x28458](0x28458.c) | `android::BpMemoryHeap::assertReallyMapped` | 通过过程链接表转发对 android::BpMemoryHeap::assertReallyMapped 的调用。 | 已注释 | — |
| [0x28464](0x28464.c) | `<EXTERNAL>::android::RefBase::RefBase` | 通过过程链接表转发对 android::RefBase::RefBase 的调用。 | 已注释 | — |
| [0x28470](0x28470.c) | `android::IPCThreadState::IPCThreadState` | 通过过程链接表转发对 android::IPCThreadState::IPCThreadState 的调用。 | 已注释 | — |
| [0x2847c](0x2847c.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x28488](0x28488.c) | `android::Parcel::readStrongBinder` | 通过过程链接表转发对 android::Parcel::readStrongBinder 的调用。 | 已注释 | — |
| [0x28494](0x28494.c) | `<EXTERNAL>::android::VectorImpl::~VectorImpl` | 通过过程链接表转发对 android::VectorImpl::\~VectorImpl 的调用。 | 已注释 | — |
| [0x284a0](0x284a0.c) | `android::BpServiceManager::~BpServiceManager` | 通过过程链接表转发对 android::BpServiceManager::\~BpServiceManager 的调用。 | 已注释 | — |
| [0x284ac](0x284ac.c) | `android::IInterface::asBinder` | 通过过程链接表转发对 android::IInterface::asBinder 的调用。 | 已注释 | — |
| [0x284b8](0x284b8.c) | `android::ProcessState::ProcessState` | 通过过程链接表转发对 android::ProcessState::ProcessState 的调用。 | 已注释 | — |
| [0x284c4](0x284c4.c) | `printHexData` | 通过过程链接表转发对 printHexData 的调用。 | 已注释 | — |
| [0x284d0](0x284d0.c) | `android::sp<android::IBinder_const>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x284dc](0x284dc.c) | `android::PoolThread::PoolThread` | 通过过程链接表转发对 android::PoolThread::PoolThread 的调用。 | 已注释 | — |
| [0x284e8](0x284e8.c) | `android::BnMemoryHeap::BnMemoryHeap` | 通过过程链接表转发对 android::BnMemoryHeap::BnMemoryHeap 的调用。 | 已注释 | — |
| [0x284f4](0x284f4.c) | `android::IPCThreadState::attemptIncStrongHandle` | 通过过程链接表转发对 android::IPCThreadState::attemptIncStrongHandle 的调用。 | 已注释 | — |
| [0x28500](0x28500.c) | `android::Parcel::ipcData` | 通过过程链接表转发对 android::Parcel::ipcData 的调用。 | 已注释 | — |
| [0x2850c](0x2850c.c) | `android::Parcel::Blob::init` | 通过过程链接表转发对 android::Parcel::Blob::init 的调用。 | 已注释 | — |
| [0x28518](0x28518.c) | `android::sp<android::ProcessState>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x28524](0x28524.c) | `android::Allocation::~Allocation` | 通过过程链接表转发对 android::Allocation::\~Allocation 的调用。 | 已注释 | — |
| [0x28530](0x28530.c) | `android::Parcel::dataCapacity` | 通过过程链接表转发对 android::Parcel::dataCapacity 的调用。 | 已注释 | — |
| [0x2853c](0x2853c.c) | `<EXTERNAL>::ashmem_create_region` | 通过过程链接表转发对 ashmem\_create\_region 的调用。 | 已注释 | — |
| [0x28548](0x28548.c) | `<EXTERNAL>::native_handle_delete` | 通过过程链接表转发对 native\_handle\_delete 的调用。 | 已注释 | — |
| [0x28554](0x28554.c) | `<EXTERNAL>::android::VectorImpl::finish_vector` | 通过过程链接表转发对 android::VectorImpl::finish\_vector 的调用。 | 已注释 | — |
| [0x28560](0x28560.c) | `android::key_value_pair_t<android::String16,android::sp<android::IBinder>>::key_value_pair_t` | 通过过程链接表转发对 android::key\_value\_pair\_t::key\_value\_pair\_t 的调用。 | 已注释 | — |
| [0x2857c](0x2857c.c) | `android::IPCThreadState::clearCaller` | 通过过程链接表转发对 android::IPCThreadState::clearCaller 的调用。 | 已注释 | — |
| [0x28588](0x28588.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x28594](0x28594.c) | `android::HexDump::HexDump` | 通过过程链接表转发对 android::HexDump::HexDump 的调用。 | 已注释 | — |
| [0x285a0](0x285a0.c) | `android::IPCThreadState::getLastTransactionBinderFlags` | 通过过程链接表转发对 android::IPCThreadState::getLastTransactionBinderFlags 的调用。 | 已注释 | — |
| [0x285ac](0x285ac.c) | `android::MemoryHeapBase::mapfd` | 通过过程链接表转发对 android::MemoryHeapBase::mapfd 的调用。 | 已注释 | — |
| [0x285b8](0x285b8.c) | `android::BBinder::~BBinder` | 通过过程链接表转发对 android::BBinder::\~BBinder 的调用。 | 已注释 | — |
| [0x285c4](0x285c4.c) | `android::wp<android::IBinder>::wp<android::BpBinder>` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x285d0](0x285d0.c) | `android::ProcessState::getStrongProxyForHandle` | 通过过程链接表转发对 android::ProcessState::getStrongProxyForHandle 的调用。 | 已注释 | — |
| [0x285dc](0x285dc.c) | `android::IPCThreadState::decWeakHandle` | 通过过程链接表转发对 android::IPCThreadState::decWeakHandle 的调用。 | 已注释 | — |
| [0x285e8](0x285e8.c) | `android::IPCThreadState::incWeakHandle` | 通过过程链接表转发对 android::IPCThreadState::incWeakHandle 的调用。 | 已注释 | — |
| [0x285f4](0x285f4.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x28604](0x28604.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x28614](0x28614.c) | `android::Parcel::continueWrite` | 通过过程链接表转发对 android::Parcel::continueWrite 的调用。 | 已注释 | — |
| [0x28624](0x28624.c) | `android::Parcel::writeDupFileDescriptor` | 通过过程链接表转发对 android::Parcel::writeDupFileDescriptor 的调用。 | 已注释 | — |
| [0x28630](0x28630.c) | `android::BpRefBase::~BpRefBase` | 通过过程链接表转发对 android::BpRefBase::\~BpRefBase 的调用。 | 已注释 | — |
| [0x2863c](0x2863c.c) | `android::Parcel::setError` | 通过过程链接表转发对 android::Parcel::setError 的调用。 | 已注释 | — |
| [0x28648](0x28648.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x28664](0x28664.c) | `<EXTERNAL>::native_handle_create` | 通过过程链接表转发对 native\_handle\_create 的调用。 | 已注释 | — |
| [0x28670](0x28670.c) | `android::BpInterface<android::IMemoryHeap>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x2867c](0x2867c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x28688](0x28688.c) | `android::sp<android::ProcessState>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x28698](0x28698.c) | `android::Parcel::scanForFds` | 通过过程链接表转发对 android::Parcel::scanForFds 的调用。 | 已注释 | — |
| [0x286a4](0x286a4.c) | `<EXTERNAL>::android::SortedVectorImpl::SortedVectorImpl` | 通过过程链接表转发对 android::SortedVectorImpl::SortedVectorImpl 的调用。 | 已注释 | — |
| [0x286b0](0x286b0.c) | `<EXTERNAL>::android::RefBase::weakref_type::incWeak` | 通过过程链接表转发对 android::RefBase::weakref\_type::incWeak 的调用。 | 已注释 | — |
| [0x286bc](0x286bc.c) | `android::Parcel::setDataSize` | 通过过程链接表转发对 android::Parcel::setDataSize 的调用。 | 已注释 | — |
| [0x286c8](0x286c8.c) | `<EXTERNAL>::set_sched_policy` | 通过过程链接表转发对 set\_sched\_policy 的调用。 | 已注释 | — |
| [0x286d4](0x286d4.c) | `android::acquire_object` | 通过过程链接表转发对 android::acquire\_object 的调用。 | 已注释 | — |
| [0x286e0](0x286e0.c) | `<EXTERNAL>::__cxa_throw_bad_array_new_length` | 通过过程链接表转发对 \_\_cxa\_throw\_bad\_array\_new\_length 的调用。 | 已注释 | — |
| [0x286ec](0x286ec.c) | `android::Parcel::readPointer` | 通过过程链接表转发对 android::Parcel::readPointer 的调用。 | 已注释 | — |
| [0x286f8](0x286f8.c) | `android::IPCThreadState::requestDeathNotification` | 通过过程链接表转发对 android::IPCThreadState::requestDeathNotification 的调用。 | 已注释 | — |
| [0x28704](0x28704.c) | `<EXTERNAL>::androidGetTid` | 通过过程链接表转发对 androidGetTid 的调用。 | 已注释 | — |
| [0x28710](0x28710.c) | `<EXTERNAL>::dup` | 通过过程链接表转发对 dup 的调用。 | 已注释 | — |
| [0x2871c](0x2871c.c) | `<EXTERNAL>::android::VectorImpl::push` | 通过过程链接表转发对 android::VectorImpl::push 的调用。 | 已注释 | — |
| [0x28728](0x28728.c) | `android::Parcel::checkInterface` | 通过过程链接表转发对 android::Parcel::checkInterface 的调用。 | 已注释 | — |
| [0x28734](0x28734.c) | `android::operator<<` | 通过过程链接表转发对 android::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x28740](0x28740.c) | `android::release_object` | 通过过程链接表转发对 android::release\_object 的调用。 | 已注释 | — |
| [0x2875c](0x2875c.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x28768](0x28768.c) | `android::flatten_binder` | 通过过程链接表转发对 android::flatten\_binder 的调用。 | 已注释 | — |
| [0x28774](0x28774.c) | `<EXTERNAL>::android::RefBase::weakref_type::decWeak` | 通过过程链接表转发对 android::RefBase::weakref\_type::decWeak 的调用。 | 已注释 | — |
| [0x28780](0x28780.c) | `android::BpBinder::ObjectManager::find` | 通过过程链接表转发对 android::BpBinder::ObjectManager::find 的调用。 | 已注释 | — |
| [0x2878c](0x2878c.c) | `android::wp<android::IBinder>::operator=` | 通过过程链接表转发对 android::wp::operator= 的调用。 | 已注释 | — |
| [0x28798](0x28798.c) | `android::IMemoryHeap::asInterface` | 通过过程链接表转发对 android::IMemoryHeap::asInterface 的调用。 | 已注释 | — |
| [0x287a4](0x287a4.c) | `android::Parcel::ipcObjectsCount` | 通过过程链接表转发对 android::Parcel::ipcObjectsCount 的调用。 | 已注释 | — |
| [0x287b0](0x287b0.c) | `android::IPCThreadState::shutdown` | 通过过程链接表转发对 android::IPCThreadState::shutdown 的调用。 | 已注释 | — |
| [0x287bc](0x287bc.c) | `<EXTERNAL>::ashmem_set_prot_region` | 通过过程链接表转发对 ashmem\_set\_prot\_region 的调用。 | 已注释 | — |
| [0x287c8](0x287c8.c) | `android::ProcessState::self` | 通过过程链接表转发对 android::ProcessState::self 的调用。 | 已注释 | — |
| [0x287d8](0x287d8.c) | `android::BBinder::onTransact` | 通过过程链接表转发对 android::BBinder::onTransact 的调用。 | 已注释 | — |
| [0x287e4](0x287e4.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x287f0](0x287f0.c) | `<EXTERNAL>::android::SortedVectorImpl::indexOf` | 通过过程链接表转发对 android::SortedVectorImpl::indexOf 的调用。 | 已注释 | — |
| [0x287fc](0x287fc.c) | `android::Parcel::readAligned<int>` | 通过过程链接表转发对 android::Parcel::readAligned 的调用。 | 已注释 | — |
| [0x28800](0x28800.c) | `android::Parcel::readAligned<int>` | 通过过程链接表转发对 android::Parcel::readAligned 的调用。 | 已注释 | — |
| [0x2880c](0x2880c.c) | `android::Parcel::remove` | 通过过程链接表转发对 android::Parcel::remove 的调用。 | 已注释 | — |
| [0x28818](0x28818.c) | `android::BpBinder::ObjectManager::detach` | 通过过程链接表转发对 android::BpBinder::ObjectManager::detach 的调用。 | 已注释 | — |
| [0x28824](0x28824.c) | `android::Parcel::freeData` | 通过过程链接表转发对 android::Parcel::freeData 的调用。 | 已注释 | — |
| [0x28830](0x28830.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x2883c](0x2883c.c) | `android::sp<android::IMemoryHeap>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x28848](0x28848.c) | `android::IPCThreadState::expungeHandle` | 通过过程链接表转发对 android::IPCThreadState::expungeHandle 的调用。 | 已注释 | — |
| [0x28854](0x28854.c) | `android::sp<android::IServiceManager>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x28864](0x28864.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x28870](0x28870.c) | `android::ProcessState::lookupHandleLocked` | 通过过程链接表转发对 android::ProcessState::lookupHandleLocked 的调用。 | 已注释 | — |
| [0x2887c](0x2887c.c) | `android::Parcel::writeAligned<unsigned_int>` | 通过过程链接表转发对 android::Parcel::writeAligned 的调用。 | 已注释 | — |
| [0x28880](0x28880.c) | `android::Parcel::writeAligned<unsigned_int>` | 通过过程链接表转发对 android::Parcel::writeAligned 的调用。 | 已注释 | — |
| [0x2888c](0x2888c.c) | `<EXTERNAL>::android::SortedVectorImpl::remove` | 通过过程链接表转发对 android::SortedVectorImpl::remove 的调用。 | 已注释 | — |
| [0x28898](0x28898.c) | `<EXTERNAL>::android::RefBase::extendObjectLifetime` | 通过过程链接表转发对 android::RefBase::extendObjectLifetime 的调用。 | 已注释 | — |
| [0x288a4](0x288a4.c) | `android::IPCThreadState::sendReply` | 通过过程链接表转发对 android::IPCThreadState::sendReply 的调用。 | 已注释 | — |
| [0x288b0](0x288b0.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x288bc](0x288bc.c) | `android::IServiceManager::~IServiceManager` | 通过过程链接表转发对 android::IServiceManager::\~IServiceManager 的调用。 | 已注释 | — |
| [0x288c8](0x288c8.c) | `android::HeapCache::find_heap` | 通过过程链接表转发对 android::HeapCache::find\_heap 的调用。 | 已注释 | — |
| [0x288d4](0x288d4.c) | `<EXTERNAL>::android::RefBase::forceIncStrong` | 通过过程链接表转发对 android::RefBase::forceIncStrong 的调用。 | 已注释 | — |
| [0x288e0](0x288e0.c) | `android::BpMemory::~BpMemory` | 通过过程链接表转发对 android::BpMemory::\~BpMemory 的调用。 | 已注释 | — |
| [0x288ec](0x288ec.c) | `<EXTERNAL>::android::report_sysprop_change` | 通过过程链接表转发对 android::report\_sysprop\_change 的调用。 | 已注释 | — |
| [0x288f8](0x288f8.c) | `android::IMemory::~IMemory` | 通过过程链接表转发对 android::IMemory::\~IMemory 的调用。 | 已注释 | — |
| [0x28904](0x28904.c) | `android::Parcel::objectsCount` | 通过过程链接表转发对 android::Parcel::objectsCount 的调用。 | 已注释 | — |
| [0x28910](0x28910.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x2891c](0x2891c.c) | `android::BufferedTextOutput::BufferState::~BufferState` | 通过过程链接表转发对 android::BufferedTextOutput::BufferState::\~BufferState 的调用。 | 已注释 | — |
| [0x28928](0x28928.c) | `android::BpBinder::ObjectManager::~ObjectManager` | 通过过程链接表转发对 android::BpBinder::ObjectManager::\~ObjectManager 的调用。 | 已注释 | — |
| [0x28934](0x28934.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x28940](0x28940.c) | `android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::key_value_pair_t` | 通过过程链接表转发对 android::key\_value\_pair\_t::key\_value\_pair\_t 的调用。 | 已注释 | — |
| [0x28950](0x28950.c) | `android::Parcel::writePointer` | 通过过程链接表转发对 android::Parcel::writePointer 的调用。 | 已注释 | — |
| [0x2895c](0x2895c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x28968](0x28968.c) | `android::Parcel::readInplace` | 通过过程链接表转发对 android::Parcel::readInplace 的调用。 | 已注释 | — |
| [0x28984](0x28984.c) | `<EXTERNAL>::android::RefBase::renameRefs` | 通过过程链接表转发对 android::RefBase::renameRefs 的调用。 | 已注释 | — |
| [0x28990](0x28990.c) | `android::ProcessState::getContextObject` | 通过过程链接表转发对 android::ProcessState::getContextObject 的调用。 | 已注释 | — |
| [0x2899c](0x2899c.c) | `android::MemoryHeapBase::dispose` | 通过过程链接表转发对 android::MemoryHeapBase::dispose 的调用。 | 已注释 | — |
| [0x289a8](0x289a8.c) | `android::Parcel::readAligned<int>` | 通过过程链接表转发对 android::Parcel::readAligned 的调用。 | 已注释 | — |
| [0x289ac](0x289ac.c) | `android::Parcel::readAligned<int>` | 通过过程链接表转发对 android::Parcel::readAligned 的调用。 | 已注释 | — |
| [0x289b8](0x289b8.c) | `android::IMemory::~IMemory` | 通过过程链接表转发对 android::IMemory::\~IMemory 的调用。 | 已注释 | — |
| [0x289c4](0x289c4.c) | `android::MemoryHeapBase::MemoryHeapBase` | 通过过程链接表转发对 android::MemoryHeapBase::MemoryHeapBase 的调用。 | 已注释 | — |
| [0x289d0](0x289d0.c) | `android::HeapCache::HeapCache` | 通过过程链接表转发对 android::HeapCache::HeapCache 的调用。 | 已注释 | — |
| [0x289dc](0x289dc.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x289e8](0x289e8.c) | `<EXTERNAL>::android::RefBase::weakref_type::attemptIncWeak` | 通过过程链接表转发对 android::RefBase::weakref\_type::attemptIncWeak 的调用。 | 已注释 | — |
| [0x289f4](0x289f4.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x28a00](0x28a00.c) | `android::sp<android::Thread>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x28a0c](0x28a0c.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x28a18](0x28a18.c) | `android::Parcel::setDataCapacity` | 通过过程链接表转发对 android::Parcel::setDataCapacity 的调用。 | 已注释 | — |
| [0x28a24](0x28a24.c) | `<EXTERNAL>::android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x28a30](0x28a30.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x28a3c](0x28a3c.c) | `android::BpMemoryHeap::assertMapped` | 通过过程链接表转发对 android::BpMemoryHeap::assertMapped 的调用。 | 已注释 | — |
| [0x28a48](0x28a48.c) | `android::IPCThreadState::processPendingDerefs` | 通过过程链接表转发对 android::IPCThreadState::processPendingDerefs 的调用。 | 已注释 | — |
| [0x28a54](0x28a54.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x28a60](0x28a60.c) | `entry` | 实现 entry：初始化全局对象并登记析构回调；调用 android::VectorImpl::VectorImpl、\_\_aeabi\_atexit、android::BufferedTextOutput::BufferedTextOutput、pthread\_mutex\_init，操作全局量 PTR\_\_Vector\_00045150、DAT\_00048760。 | 已确认（静态）、重点复核 | — |
| [0x28bc8](0x28bc8.c) | `_INIT_2` | 实现 \_INIT\_2：初始化全局对象并登记析构回调；调用 \_\_aeabi\_atexit，操作全局量 DAT\_00048760。 | 已确认（静态）、重点复核 | — |
| [0x28bf8](0x28bf8.c) | `_INIT_3` | 实现 \_INIT\_3：初始化全局对象并登记析构回调；调用 android::String16::String16、\_\_aeabi\_atexit，使用字符串 "android.os.IServiceManager"，并访问全局量 DAT\_00048760。 | 已确认（静态）、重点复核 | — |
| [0x28c38](0x28c38.c) | `_INIT_4` | 实现 \_INIT\_4：初始化全局对象并登记析构回调；调用 operator\_new、android::HeapCache::HeapCache、android::RefBase::incStrong、\_\_aeabi\_atexit、android::String16::String16，使用字符串 "android.utils.IMemory"，并访问全局量 DAT\_000488d0。 | 已确认（静态）、重点复核 | — |
| [0x28cdc](0x28cdc.c) | `FUN_00028cdc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x28d00](0x28d00.c) | `FUN_00028d00` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x28d2c](0x28d2c.c) | `FUN_00028d2c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x28d60](0x28d60.c) | `_FINI_0` | ELF 退出清理，0x48778 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x289dc 调用 \_\_cxa\_finalize，再调用 0x28d00 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x28da0](0x28da0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x28da4](0x28da4.c) | `android::IInterface::IInterface` | 构造 IInterface 对象。 | 已注释 | — |
| [0x28db4](0x28db4.c) | `android::IInterface::IInterface` | 构造 IInterface 对象。 | 已注释 | — |
| [0x28dd0](0x28dd0.c) | `android::IInterface::~IInterface` | 析构 IInterface 对象。 | 已注释 | — |
| [0x28de0](0x28de0.c) | `android::IInterface::~IInterface` | 析构 IInterface 对象。 | 已注释 | — |
| [0x28dfc](0x28dfc.c) | `android::IInterface::~IInterface` | 析构 IInterface 对象。 | 已注释 | — |
| [0x28e24](0x28e24.c) | `android::IInterface::~IInterface` | 析构 IInterface 对象。 | 已注释 | — |
| [0x28e38](0x28e38.c) | `android::IInterface::~IInterface` | 析构 IInterface 对象。 | 已注释 | — |
| [0x28e4a](0x28e4a.c) | `android::IInterface::asBinder` | 实现 asBinder：处理相关业务逻辑；调用 android::IInterface::asBinder、android::RefBase::incStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28e6c](0x28e6c.c) | `android::IInterface::asBinder` | 实现 asBinder：处理相关业务逻辑；调用 android::IInterface::asBinder、android::RefBase::incStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28e8e](0x28e8e.c) | `android::IBinder::queryLocalInterface` | 实现 queryLocalInterface：查询、读取或获取所需数据；调用 android::IBinder::queryLocalInterface，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28e94](0x28e94.c) | `android::IBinder::localBinder` | 直接返回常量 0。 | 已注释 | — |
| [0x28e98](0x28e98.c) | `android::IBinder::remoteBinder` | 直接返回常量 0。 | 已注释 | — |
| [0x28e9c](0x28e9c.c) | `android::IBinder::checkSubclass` | IBinder：检查 Subclass。 | 已注释 | — |
| [0x28ea0](0x28ea0.c) | `android::BBinder::isBinderAlive` | BBinder：判断是否为 BinderAlive。 | 已注释 | — |
| [0x28ea4](0x28ea4.c) | `android::BBinder::pingBinder` | 直接返回常量 0。 | 已注释 | — |
| [0x28ea8](0x28ea8.c) | `android::BBinder::linkToDeath` | 直接返回常量 0xffffffda。 | 已注释 | — |
| [0x28eae](0x28eae.c) | `android::BBinder::unlinkToDeath` | 直接返回常量 0xffffffda。 | 已注释 | — |
| [0x28eb4](0x28eb4.c) | `android::BBinder::dump` | 直接返回常量 0。 | 已注释 | — |
| [0x28eb8](0x28eb8.c) | `android::BBinder::localBinder` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x28eba](0x28eba.c) | `android::Vector<android::String16>::do_construct` | 实现 do\_construct：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ed0](0x28ed0.c) | `android::Vector<android::String16>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 android::String16::\~String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ee8](0x28ee8.c) | `android::BBinder::getInterfaceDescriptor` | BBinder：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x28f74](0x28f74.c) | `android::BBinder::transact` | 实现 transact：处理相关业务逻辑；调用 android::BBinder::transact、Parcel::setDataPosition、Parcel::writeInt32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28fcc](0x28fcc.c) | `android::Vector<android::String16>::do_move_forward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x28fd6](0x28fd6.c) | `android::Vector<android::String16>::do_move_backward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x28fe0](0x28fe0.c) | `android::Vector<android::String16>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ffc](0x28ffc.c) | `android::Vector<android::String16>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29018](0x29018.c) | `android::Vector<android::String16>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x29040](0x29040.c) | `android::Vector<android::String16>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x29054](0x29054.c) | `android::BBinder::onTransact` | BBinder：处理 Transact 事件。 | 已注释 | — |
| [0x29130](0x29130.c) | `android::BpRefBase::onLastStrongRef` | BpRefBase：处理 LastStrongRef 事件。 | 已注释 | — |
| [0x29144](0x29144.c) | `android::BpRefBase::onLastStrongRef` | BpRefBase：处理 LastStrongRef 事件。 | 已注释 | — |
| [0x29156](0x29156.c) | `android::BpRefBase::onFirstRef` | BpRefBase：处理 FirstRef 事件。 | 已注释 | — |
| [0x29160](0x29160.c) | `android::BpRefBase::onFirstRef` | BpRefBase：处理 FirstRef 事件。 | 已注释 | — |
| [0x29172](0x29172.c) | `android::BpRefBase::onIncStrongAttempted` | BpRefBase：处理 IncStrongAttempted 事件。 | 已注释 | — |
| [0x29180](0x29180.c) | `android::BpRefBase::onIncStrongAttempted` | BpRefBase：处理 IncStrongAttempted 事件。 | 已注释 | — |
| [0x29192](0x29192.c) | `android::Mutex::Autolock::~Autolock` | 析构 Autolock 对象。 | 已注释 | — |
| [0x291a0](0x291a0.c) | `android::BBinder::findObject` | BBinder：查找 Object。 | 已注释 | — |
| [0x291d4](0x291d4.c) | `android::BBinder::detachObject` | 实现 detachObject：清理、释放相关资源或注销对象；调用 android::BBinder::detachObject、pthread\_mutex\_lock、BpBinder::ObjectManager::detach、Mutex::Autolock::\~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29204](0x29204.c) | `android::BBinder::attachObject` | 实现 attachObject：处理相关业务逻辑；调用 android::BBinder::attachObject、operator\_new、pthread\_mutex\_init、BpBinder::ObjectManager::ObjectManager、android\_atomic\_release\_cas，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29296](0x29296.c) | `android::IBinder::IBinder` | 构造 IBinder 对象。 | 已注释 | — |
| [0x292a4](0x292a4.c) | `android::IBinder::IBinder` | 构造 IBinder 对象。 | 已注释 | — |
| [0x292c0](0x292c0.c) | `android::IBinder::~IBinder` | 析构 IBinder 对象。 | 已注释 | — |
| [0x292d0](0x292d0.c) | `android::IBinder::~IBinder` | 析构 IBinder 对象。 | 已注释 | — |
| [0x292ec](0x292ec.c) | `android::IBinder::~IBinder` | 析构 IBinder 对象。 | 已注释 | — |
| [0x29314](0x29314.c) | `android::IBinder::~IBinder` | 析构 IBinder 对象。 | 已注释 | — |
| [0x29328](0x29328.c) | `android::IBinder::~IBinder` | 析构 IBinder 对象。 | 已注释 | — |
| [0x2933a](0x2933a.c) | `android::BBinder::BBinder` | 构造 BBinder 对象。 | 已注释 | — |
| [0x2935c](0x2935c.c) | `android::BBinder::BBinder` | 构造 BBinder 对象。 | 已注释 | — |
| [0x29428](0x29428.c) | `android::BBinder::~BBinder` | 析构 BBinder 对象。 | 已注释 | — |
| [0x29430](0x29430.c) | `android::BBinder::~BBinder` | 析构 BBinder 对象。 | 已注释 | — |
| [0x29442](0x29442.c) | `android::BBinder::~BBinder` | 析构 BBinder 对象。 | 已注释 | — |
| [0x29456](0x29456.c) | `android::BBinder::~BBinder` | 析构 BBinder 对象。 | 已注释 | — |
| [0x29468](0x29468.c) | `android::BBinder::~BBinder` | 析构 BBinder 对象。 | 已注释 | — |
| [0x29470](0x29470.c) | `android::BpRefBase::BpRefBase` | 构造 BpRefBase 对象。 | 已注释 | — |
| [0x294c0](0x294c0.c) | `android::BpRefBase::BpRefBase` | 构造 BpRefBase 对象。 | 已注释 | — |
| [0x29594](0x29594.c) | `android::BpRefBase::~BpRefBase` | 析构 BpRefBase 对象。 | 已注释 | — |
| [0x2959c](0x2959c.c) | `android::BpRefBase::~BpRefBase` | 析构 BpRefBase 对象。 | 已注释 | — |
| [0x295ae](0x295ae.c) | `android::BpRefBase::~BpRefBase` | 析构 BpRefBase 对象。 | 已注释 | — |
| [0x295c2](0x295c2.c) | `android::BpRefBase::~BpRefBase` | 析构 BpRefBase 对象。 | 已注释 | — |
| [0x295d4](0x295d4.c) | `android::BpRefBase::~BpRefBase` | 析构 BpRefBase 对象。 | 已注释 | — |
| [0x295dc](0x295dc.c) | `android::BpBinder::isBinderAlive` | BpBinder：判断是否为 BinderAlive。 | 已注释 | — |
| [0x295e6](0x295e6.c) | `android::BpBinder::remoteBinder` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x295e8](0x295e8.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::do_construct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x295ea](0x295ea.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::do_destroy` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x295ec](0x295ec.c) | `android::Vector<android::BpBinder::Obituary>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x295fe](0x295fe.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29628](0x29628.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x29650](0x29650.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x29664](0x29664.c) | `android::BpBinder::pingBinder` | 实现 pingBinder：处理相关业务逻辑；调用 android::BpBinder::pingBinder、Parcel::Parcel、Parcel::dataSize、Parcel::readInt32、Parcel::\~Parcel，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x296d0](0x296d0.c) | `android::BpBinder::dump` | 实现 dump：输出日志或调试信息；调用 android::BpBinder::dump、Parcel::Parcel、Parcel::writeFileDescriptor、Parcel::writeInt32、Parcel::writeString16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2975c](0x2975c.c) | `android::BpBinder::transact` | 实现 transact：处理相关业务逻辑；调用 android::BpBinder::transact、IPCThreadState::self、IPCThreadState::transact，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29794](0x29794.c) | `android::Vector<android::BpBinder::Obituary>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x297bc](0x297bc.c) | `android::Vector<android::BpBinder::Obituary>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x297d0](0x297d0.c) | `android::BpBinder::onFirstRef` | BpBinder：处理 FirstRef 事件。 | 已注释 | — |
| [0x297e6](0x297e6.c) | `android::BpBinder::onFirstRef` | BpBinder：处理 FirstRef 事件。 | 已注释 | — |
| [0x297f8](0x297f8.c) | `android::BpBinder::onLastStrongRef` | BpBinder：处理 LastStrongRef 事件。 | 已注释 | — |
| [0x2980e](0x2980e.c) | `android::BpBinder::onLastStrongRef` | BpBinder：处理 LastStrongRef 事件。 | 已注释 | — |
| [0x29820](0x29820.c) | `android::BpBinder::onIncStrongAttempted` | BpBinder：处理 IncStrongAttempted 事件。 | 已注释 | — |
| [0x29838](0x29838.c) | `android::BpBinder::onIncStrongAttempted` | BpBinder：处理 IncStrongAttempted 事件。 | 已注释 | — |
| [0x2984a](0x2984a.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2986c](0x2986c.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29892](0x29892.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x298b8](0x298b8.c) | `android::SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x298d0](0x298d0.c) | `android::Mutex::lock` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x298da](0x298da.c) | `android::BpBinder::unlinkToDeath` | 实现 unlinkToDeath：处理相关业务逻辑；调用 android::BpBinder::unlinkToDeath、Mutex::lock、android::RefBase::weakref\_type::incWeak、android::RefBase::weakref\_type::decWeak、android::VectorImpl::removeItemsAt，操作全局量 LAB\_00029998，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x299bc](0x299bc.c) | `android::BpBinder::ObjectManager::ObjectManager` | 构造 ObjectManager 对象。 | 已注释 | — |
| [0x299e0](0x299e0.c) | `android::BpBinder::ObjectManager::attach` | 实现 attach：处理相关业务逻辑；调用 android::BpBinder::ObjectManager::attach、android::SortedVectorImpl::indexOf、android::SortedVectorImpl::add、\_\_android\_log\_print，使用字符串 "BpBinder"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29a34](0x29a34.c) | `android::BpBinder::attachObject` | 实现 attachObject：处理相关业务逻辑；调用 android::BpBinder::attachObject、Mutex::lock、ObjectManager::attach、Mutex::Autolock::\~Autolock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29a74](0x29a74.c) | `android::BpBinder::ObjectManager::find` | 实现 find：查询、读取或获取所需数据；调用 android::BpBinder::ObjectManager::find、android::SortedVectorImpl::indexOf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29a92](0x29a92.c) | `android::BpBinder::findObject` | BpBinder：查找 Object。 | 已注释 | — |
| [0x29ac6](0x29ac6.c) | `android::BpBinder::ObjectManager::detach` | 将调用转交给 android::SortedVectorImpl::remove。 | 已注释 | — |
| [0x29ad6](0x29ad6.c) | `android::BpBinder::detachObject` | 实现 detachObject：清理、释放相关资源或注销对象；调用 android::BpBinder::detachObject、Mutex::lock、ObjectManager::detach、Mutex::Autolock::\~Autolock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29b04](0x29b04.c) | `android::BpBinder::ObjectManager::kill` | 实现 kill：处理相关业务逻辑；调用 android::BpBinder::ObjectManager::kill、android::VectorImpl::clear，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29b36](0x29b36.c) | `android::BpBinder::ObjectManager::~ObjectManager` | 析构 ObjectManager 对象。 | 已注释 | — |
| [0x29c30](0x29c30.c) | `android::BpBinder::BpBinder` | 构造 BpBinder 对象。 | 已注释 | — |
| [0x29c3a](0x29c3a.c) | `android::BpBinder::BpBinder` | 构造 BpBinder 对象。 | 已注释 | — |
| [0x29c44](0x29c44.c) | `android::BpBinder::isDescriptorCached` | BpBinder：判断是否为 DescriptorCached。 | 已注释 | — |
| [0x29c6c](0x29c6c.c) | `android::BpBinder::getInterfaceDescriptor` | BpBinder：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x29de8](0x29de8.c) | `android::BpBinder::~BpBinder` | 析构 BpBinder 对象。 | 已注释 | — |
| [0x29df0](0x29df0.c) | `android::BpBinder::~BpBinder` | 析构 BpBinder 对象。 | 已注释 | — |
| [0x29e02](0x29e02.c) | `android::BpBinder::~BpBinder` | 析构 BpBinder 对象。 | 已注释 | — |
| [0x29e16](0x29e16.c) | `android::BpBinder::~BpBinder` | 析构 BpBinder 对象。 | 已注释 | — |
| [0x29e28](0x29e28.c) | `android::BpBinder::~BpBinder` | 析构 BpBinder 对象。 | 已注释 | — |
| [0x29e30](0x29e30.c) | `android::wp<android::IBinder::DeathRecipient>::~wp` | 析构 wp 对象。 | 已注释 | — |
| [0x29e44](0x29e44.c) | `android::BpBinder::linkToDeath` | 实现 linkToDeath：处理相关业务逻辑；调用 android::BpBinder::linkToDeath、android::RefBase::createWeak、android::RefBase::weakref\_type::decWeak、\_\_android\_log\_assert、wp，使用字符串 "recipient == NULL"，并访问全局量 PTR\_\_Vector\_00044e30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29f58](0x29f58.c) | `android::Vector<android::BpBinder::Obituary>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29f6e](0x29f6e.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x29f88](0x29f88.c) | `android::wp<android::IBinder>::wp<android::BpBinder>` | 构造 wp 对象。 | 已注释 | — |
| [0x29faa](0x29faa.c) | `android::BpBinder::reportOneDeath` | 实现 reportOneDeath：处理相关业务逻辑；调用 android::BpBinder::reportOneDeath、android::RefBase::weakref\_type::attemptIncStrong、wp&lt;android::IBinder&gt;::wp&lt;android::BpBinder&gt;、android::RefBase::weakref\_type::decWeak、sp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a01c](0x2a01c.c) | `android::BpBinder::sendObituary` | BpBinder：发送 Obituary。 | 已注释 | conditional 跳转目标未完全恢复（0x0002a084） 按原厂 ELF（Thumb）反汇编至警告点：0x2a084: 0x1a082 ldr r3, \[r3, #4\]；0x1a084 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2a08a](0x2a08a.c) | `android::wp<android::IBinder::DeathRecipient>::wp` | 构造 wp 对象。 | 已注释 | — |
| [0x2a0a2](0x2a0a2.c) | `android::Vector<android::BpBinder::Obituary>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a0d0](0x2a0d0.c) | `android::Vector<android::BpBinder::Obituary>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a0f6](0x2a0f6.c) | `android::Vector<android::BpBinder::Obituary>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a120](0x2a120.c) | `android::Vector<android::BpBinder::Obituary>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a150](0x2a150.c) | `FUN_0002a150` | 向标准输出写入格式化内容（printf）。 | 已注释 | — |
| [0x2a15c](0x2a15c.c) | `FUN_0002a15c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789abcdef"，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a19c](0x2a19c.c) | `stringForIndent` | 实现 stringForIndent：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a1b4](0x2a1b4.c) | `printTypeCode` | 实现 printTypeCode：输出日志或调试信息；调用 FUN\_0002a15c、printf，使用字符串 "0123456789abcdef"，并访问全局量 LAB\_0002a1f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a290](0x2a290.c) | `printHexData` | 实现 printHexData：输出日志或调试信息；调用 sprintf、stringForIndent，使用字符串 " "，并访问全局量 DAT\_00031d86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a544](0x2a544.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2a560](0x2a560.c) | `android::Parcel::data` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x2a564](0x2a564.c) | `android::Parcel::dataSize` | 实现 dataSize：检查条件或比较数据并返回判断结果；调用 android::Parcel::dataSize，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a572](0x2a572.c) | `android::Parcel::dataPosition` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x2a576](0x2a576.c) | `android::Parcel::dataAvail` | 实现 dataAvail：处理相关业务逻辑；调用 android::Parcel::dataAvail、dataSize、dataPosition，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a58a](0x2a58a.c) | `android::Parcel::dataCapacity` | 读取并返回 this 偏移 0xc 处的字段。 | 已注释 | — |
| [0x2a58e](0x2a58e.c) | `android::Parcel::setDataPosition` | Parcel：设置 DataPosition。 | 已注释 | — |
| [0x2a596](0x2a596.c) | `android::Parcel::pushAllowFds` | 实现 pushAllowFds：设置、写入或发送数据；调用 android::Parcel::pushAllowFds，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a5a4](0x2a5a4.c) | `android::Parcel::restoreAllowFds` | 将 (Parcel)param\_1 写入 this\[0x26\]。 | 已注释 | — |
| [0x2a5aa](0x2a5aa.c) | `android::Parcel::objects` | 读取并返回 this 偏移 0x14 处的字段。 | 已注释 | — |
| [0x2a5ae](0x2a5ae.c) | `android::Parcel::objectsCount` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x2a5b2](0x2a5b2.c) | `android::Parcel::errorCheck` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x2a5b6](0x2a5b6.c) | `android::Parcel::setError` | Parcel：设置 Error。 | 已注释 | — |
| [0x2a5ba](0x2a5ba.c) | `android::Parcel::finishWrite` | 实现 finishWrite：设置、写入或发送数据；调用 android::Parcel::finishWrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a5cc](0x2a5cc.c) | `android::Parcel::remove` | 实现 remove：清理、释放相关资源或注销对象；调用 android::Parcel::remove、\_\_android\_log\_assert、Parcel::remove、CARRY4、memcpy，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a5e4](0x2a5e4.c) | `android::Parcel::read` | 实现 read：查询、读取或获取所需数据；调用 android::Parcel::read、CARRY4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a618](0x2a618.c) | `android::Parcel::readInplace` | Parcel：读取 Inplace。 | 已注释 | — |
| [0x2a63e](0x2a63e.c) | `android::Parcel::readInt64` | Parcel：读取 Int64。 | 已注释 | — |
| [0x2a664](0x2a664.c) | `android::Parcel::readInt64` | Parcel：读取 Int64。 | 已注释 | — |
| [0x2a682](0x2a682.c) | `android::Parcel::readPointer` | Parcel：读取 Pointer。 | 已注释 | — |
| [0x2a6a0](0x2a6a0.c) | `android::Parcel::readPointer` | Parcel：读取 Pointer。 | 已注释 | — |
| [0x2a6b4](0x2a6b4.c) | `android::Parcel::readFloat` | Parcel：读取 Float。 | 已注释 | — |
| [0x2a6d4](0x2a6d4.c) | `android::Parcel::readFloat` | Parcel：读取 Float。 | 已注释 | — |
| [0x2a6f4](0x2a6f4.c) | `android::Parcel::readDouble` | Parcel：读取 Double。 | 已注释 | — |
| [0x2a71a](0x2a71a.c) | `android::Parcel::readDouble` | Parcel：读取 Double。 | 已注释 | — |
| [0x2a738](0x2a738.c) | `android::Parcel::readCString` | Parcel：读取 CString。 | 已注释 | — |
| [0x2a768](0x2a768.c) | `android::Parcel::readObject` | Parcel：读取 Object。 | 已注释 | — |
| [0x2a7ec](0x2a7ec.c) | `android::Parcel::readFileDescriptor` | Parcel：读取 FileDescriptor。 | 已注释 | — |
| [0x2a810](0x2a810.c) | `android::Parcel::closeFileDescriptors` | Parcel：关闭 FileDescriptors。 | 已注释 | — |
| [0x2a83c](0x2a83c.c) | `android::Parcel::ipcData` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x2a840](0x2a840.c) | `android::Parcel::ipcDataSize` | 实现 ipcDataSize：检查条件或比较数据并返回判断结果；调用 android::Parcel::ipcDataSize，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a84e](0x2a84e.c) | `android::Parcel::ipcObjects` | 读取并返回 this 偏移 0x14 处的字段。 | 已注释 | — |
| [0x2a852](0x2a852.c) | `android::Parcel::ipcObjectsCount` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x2a858](0x2a858.c) | `android::Parcel::print` | 实现 print：输出日志或调试信息；调用 android::Parcel::print、Parcel、errorCheck、dataSize、data，使用字符串 "Parcel("，并访问全局量 LAB\_0002a8ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a9c0](0x2a9c0.c) | `android::Parcel::initState` | Parcel：初始化 状态。 | 已注释 | — |
| [0x2a9e0](0x2a9e0.c) | `android::Parcel::Parcel` | 构造 Parcel 对象。 | 已注释 | — |
| [0x2a9ec](0x2a9ec.c) | `android::Parcel::scanForFds` | 实现 scanForFds：解析输入并执行相应处理流程；调用 android::Parcel::scanForFds，操作全局量 LAB\_0002aa0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2aa20](0x2aa20.c) | `android::Parcel::hasFileDescriptors` | Parcel：检查是否具有 FileDescriptors。 | 已注释 | — |
| [0x2aa34](0x2aa34.c) | `android::Parcel::Blob::Blob` | 构造 Blob 对象。 | 已注释 | — |
| [0x2aa3e](0x2aa3e.c) | `android::Parcel::Blob::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 android::Parcel::Blob::init，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2aa46](0x2aa46.c) | `android::Parcel::Blob::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 android::Parcel::Blob::clear，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2aa50](0x2aa50.c) | `android::Parcel::Blob::release` | 实现 release：清理、释放相关资源或注销对象；调用 android::Parcel::Blob::release、munmap，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2aa6c](0x2aa6c.c) | `android::Parcel::Blob::~Blob` | 析构 Blob 对象。 | 已注释 | — |
| [0x2aa78](0x2aa78.c) | `android::sp<android::IBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2aa94](0x2aa94.c) | `android::unflatten_binder` | 实现 unflatten\_binder：处理相关业务逻辑；调用 android::unflatten\_binder、Parcel::readObject、android::RefBase::incStrong、android::RefBase::decStrong、ProcessState::getStrongProxyForHandle，操作全局量 LAB\_0002aab4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ab34](0x2ab34.c) | `android::wp<android::IBinder>::~wp` | 析构 wp 对象。 | 已注释 | — |
| [0x2ab48](0x2ab48.c) | `android::acquire_object` | 实现 acquire\_object：查询、读取或获取所需数据；调用 android::acquire\_object、ProcessState::getStrongProxyForHandle、android::RefBase::incStrong、sp、android::RefBase::weakref\_type::incWeak，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ac20](0x2ac20.c) | `android::release_object` | 实现 release\_object：清理、释放相关资源或注销对象；调用 android::release\_object、ProcessState::getStrongProxyForHandle、android::RefBase::decStrong、sp、close，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ad04](0x2ad04.c) | `android::unflatten_binder` | 实现 unflatten\_binder：处理相关业务逻辑；调用 android::unflatten\_binder、Parcel::readObject、android::RefBase::weakref\_type::decWeak、android::RefBase::weakref\_type::incWeak、android::RefBase::createWeak，操作全局量 LAB\_0002ad2e、LAB\_0002ad5a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ade8](0x2ade8.c) | `android::sp<android::ProcessState>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2ae02](0x2ae02.c) | `android::Parcel::releaseObjects` | 实现 releaseObjects：清理、释放相关资源或注销对象；调用 android::Parcel::releaseObjects、ProcessState::self、release\_object、sp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ae46](0x2ae46.c) | `android::Parcel::freeDataNoInit` | 实现 freeDataNoInit：清理、释放相关资源或注销对象；调用 android::Parcel::freeDataNoInit、releaseObjects、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ae7e](0x2ae7e.c) | `android::Parcel::~Parcel` | 析构 Parcel 对象。 | 已注释 | — |
| [0x2ae8c](0x2ae8c.c) | `android::Parcel::ipcSetDataReference` | 实现 ipcSetDataReference：设置、写入或发送数据；调用 android::Parcel::ipcSetDataReference、freeDataNoInit、scanForFds、\_\_android\_log\_print，使用字符串 "Parcel"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2af08](0x2af08.c) | `android::Parcel::freeData` | 实现 freeData：清理、释放相关资源或注销对象；调用 android::Parcel::freeData、freeDataNoInit、initState，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2af1a](0x2af1a.c) | `android::Parcel::acquireObjects` | 实现 acquireObjects：查询、读取或获取所需数据；调用 android::Parcel::acquireObjects、ProcessState::self、acquire\_object、sp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2af60](0x2af60.c) | `android::Parcel::continueWrite` | 实现 continueWrite：设置、写入或发送数据；调用 android::Parcel::continueWrite、malloc、\_\_android\_log\_print、ProcessState::self、release\_object，使用字符串 "Parcel"，并访问全局量 LAB\_0002afb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b11c](0x2b11c.c) | `android::Parcel::setDataSize` | Parcel：设置 DataSize。 | 已注释 | — |
| [0x2b12c](0x2b12c.c) | `android::Parcel::setDataCapacity` | Parcel：设置 DataCapacity。 | 已注释 | — |
| [0x2b13a](0x2b13a.c) | `android::Parcel::growData` | 实现 growData：处理相关业务逻辑；调用 android::Parcel::growData、continueWrite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b156](0x2b156.c) | `android::Parcel::writeUnpadded` | Parcel：写入 Unpadded。 | 已注释 | — |
| [0x2b198](0x2b198.c) | `android::Parcel::writeInplace` | Parcel：写入 Inplace。 | 已注释 | — |
| [0x2b1e8](0x2b1e8.c) | `android::Parcel::write` | 实现 write：设置、写入或发送数据；调用 android::Parcel::write、writeInplace、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b208](0x2b208.c) | `android::Parcel::writeCString` | Parcel：写入 CString。 | 已注释 | — |
| [0x2b222](0x2b222.c) | `android::Parcel::writeInt64` | Parcel：写入 Int64。 | 已注释 | — |
| [0x2b256](0x2b256.c) | `android::Parcel::writeFloat` | Parcel：写入 Float。 | 已注释 | — |
| [0x2b288](0x2b288.c) | `android::Parcel::writeDouble` | Parcel：写入 Double。 | 已注释 | — |
| [0x2b2c8](0x2b2c8.c) | `android::Parcel::restartWrite` | 实现 restartWrite：设置、写入或发送数据；调用 android::Parcel::restartWrite、freeData、continueWrite、realloc、releaseObjects，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b326](0x2b326.c) | `android::Parcel::setData` | Parcel：设置 数据。 | 已注释 | — |
| [0x2b350](0x2b350.c) | `android::Parcel::appendFrom` | Parcel：追加 From。 | 已注释 | — |
| [0x2b4c0](0x2b4c0.c) | `android::Parcel::writeObject` | Parcel：写入 Object。 | 已注释 | — |
| [0x2b580](0x2b580.c) | `android::Parcel::writeFileDescriptor` | Parcel：写入 FileDescriptor。 | 已注释 | — |
| [0x2b5a4](0x2b5a4.c) | `android::Parcel::writeDupFileDescriptor` | Parcel：写入 DupFileDescriptor。 | 已注释 | — |
| [0x2b5d8](0x2b5d8.c) | `android::flatten_binder` | 实现 flatten\_binder：处理相关业务逻辑；调用 android::flatten\_binder、\_\_android\_log\_print、android::RefBase::getWeakRefs、Parcel::writeObject，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b658](0x2b658.c) | `android::flatten_binder` | 实现 flatten\_binder：处理相关业务逻辑；调用 android::flatten\_binder、Parcel::writeObject、android::RefBase::weakref\_type::attemptIncStrong、\_\_android\_log\_print、sp，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b75c](0x2b75c.c) | `android::Parcel::writeStrongBinder` | Parcel：写入 StrongBinder。 | 已注释 | — |
| [0x2b78e](0x2b78e.c) | `android::Parcel::readStrongBinder` | Parcel：读取 StrongBinder。 | 已注释 | — |
| [0x2b7ca](0x2b7ca.c) | `android::Parcel::readWeakBinder` | Parcel：读取 WeakBinder。 | 已注释 | — |
| [0x2b808](0x2b808.c) | `android::Parcel::writeWeakBinder` | Parcel：写入 WeakBinder。 | 已注释 | — |
| [0x2b83a](0x2b83a.c) | `android::Parcel::writeAligned<int>` | Parcel：写入 Aligned。 | 已注释 | — |
| [0x2b868](0x2b868.c) | `android::Parcel::writeInt32` | Parcel：写入 Int32。 | 已注释 | — |
| [0x2b86c](0x2b86c.c) | `android::Parcel::writeString8` | Parcel：写入 String8。 | 已注释 | — |
| [0x2b8a0](0x2b8a0.c) | `android::Parcel::writeString16` | Parcel：写入 String16。 | 已注释 | — |
| [0x2b8ea](0x2b8ea.c) | `android::Parcel::writeString16` | Parcel：写入 String16。 | 已注释 | — |
| [0x2b8fe](0x2b8fe.c) | `android::Parcel::writeInterfaceToken` | Parcel：写入 InterfaceToken。 | 已注释 | — |
| [0x2b924](0x2b924.c) | `android::Parcel::writeNativeHandle` | Parcel：写入 NativeHandle。 | 已注释 | — |
| [0x2b9a0](0x2b9a0.c) | `android::Parcel::writeParcelFileDescriptor` | Parcel：写入 ParcelFileDescriptor。 | 已注释 | — |
| [0x2b9e8](0x2b9e8.c) | `android::Parcel::writeBlob` | Parcel：写入 Blob。 | 已注释 | — |
| [0x2bab4](0x2bab4.c) | `android::Parcel::write` | 实现 write：构造异常对象并抛出异常；调用 android::Parcel::write、writeInt32、writeInplace、operator\_new\_\_、\_\_cxa\_throw\_bad\_array\_new\_length，操作全局量 LAB\_0002bb0c、LAB\_0002bb28，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bb62](0x2bb62.c) | `android::Parcel::writeNoException` | Parcel：写入 NoException。 | 已注释 | — |
| [0x2bb68](0x2bb68.c) | `android::Parcel::writeAligned<unsigned_int>` | Parcel：写入 Aligned。 | 已注释 | — |
| [0x2bb96](0x2bb96.c) | `android::Parcel::writeInt32Array` | Parcel：写入 Int32Array。 | 已注释 | — |
| [0x2bbc2](0x2bbc2.c) | `android::Parcel::writeByteArray` | Parcel：写入 ByteArray。 | 已注释 | — |
| [0x2bbee](0x2bbee.c) | `android::Parcel::writePointer` | Parcel：写入 Pointer。 | 已注释 | — |
| [0x2bbf2](0x2bbf2.c) | `android::Parcel::readAligned<int>` | Parcel：读取 Aligned。 | 已注释 | — |
| [0x2bc10](0x2bc10.c) | `android::Parcel::readInt32` | Parcel：读取 Int32。 | 已注释 | — |
| [0x2bc14](0x2bc14.c) | `android::Parcel::readNativeHandle` | Parcel：读取 NativeHandle。 | 已注释 | — |
| [0x2bca0](0x2bca0.c) | `android::Parcel::readBlob` | Parcel：读取 Blob。 | 已注释 | — |
| [0x2bd14](0x2bd14.c) | `android::Parcel::readIntPtr` | Parcel：读取 IntPtr。 | 已注释 | — |
| [0x2bd18](0x2bd18.c) | `android::Parcel::readAligned<int>` | Parcel：读取 Aligned。 | 已注释 | — |
| [0x2bd2e](0x2bd2e.c) | `android::Parcel::readInt32` | Parcel：读取 Int32。 | 已注释 | — |
| [0x2bd34](0x2bd34.c) | `android::Parcel::readString8` | Parcel：读取 String8。 | 已注释 | — |
| [0x2bd70](0x2bd70.c) | `android::Parcel::readString16Inplace` | Parcel：读取 String16Inplace。 | 已注释 | — |
| [0x2bd9c](0x2bd9c.c) | `android::Parcel::readString16` | Parcel：读取 String16。 | 已注释 | — |
| [0x2bdd8](0x2bdd8.c) | `android::Parcel::enforceInterface` | 实现 enforceInterface：处理相关业务逻辑；调用 android::Parcel::enforceInterface、readInt32、IPCThreadState::self、IPCThreadState::getLastTransactionBinderFlags、IPCThreadState::setStrictModePolicy，使用字符串 "Parcel"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bea0](0x2bea0.c) | `android::Parcel::checkInterface` | Parcel：检查 Interface。 | 已注释 | — |
| [0x2beba](0x2beba.c) | `android::Parcel::readParcelFileDescriptor` | Parcel：读取 ParcelFileDescriptor。 | 已注释 | — |
| [0x2beec](0x2beec.c) | `android::Parcel::read` | 实现 read：构造异常对象并抛出异常；调用 android::Parcel::read、readInt32、readInplace、operator\_new\_\_、\_\_cxa\_throw\_bad\_array\_new\_length，使用字符串 "Parcel"，并访问全局量 LAB\_0002bf2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bfc4](0x2bfc4.c) | `android::Parcel::readExceptionCode` | Parcel：读取 ExceptionCode。 | 已注释 | — |
| [0x2bfec](0x2bfec.c) | `android::Parcel::readIntPtr` | Parcel：读取 IntPtr。 | 已注释 | — |
| [0x2bff0](0x2bff0.c) | `android::Vector<android::ProcessState::handle_entry>::do_construct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2bff2](0x2bff2.c) | `android::Vector<android::ProcessState::handle_entry>::do_destroy` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2bff4](0x2bff4.c) | `android::Vector<android::ProcessState::handle_entry>::do_copy` | 实现 do\_copy：复制、移动或整理数据；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c012](0x2c012.c) | `android::Vector<android::ProcessState::handle_entry>::do_splat` | 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c02e](0x2c02e.c) | `android::Vector<android::ProcessState::handle_entry>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c054](0x2c054.c) | `android::Vector<android::ProcessState::handle_entry>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c072](0x2c072.c) | `android::PoolThread::threadLoop` | 实现 threadLoop：处理相关业务逻辑；调用 android::PoolThread::threadLoop、IPCThreadState::self、IPCThreadState::joinThreadPool，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c088](0x2c088.c) | `android::Vector<android::ProcessState::handle_entry>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2c0b0](0x2c0b0.c) | `android::Vector<android::ProcessState::handle_entry>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2c0c4](0x2c0c4.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c0e0](0x2c0e0.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x2c108](0x2c108.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x2c35c](0x2c35c.c) | `FUN_0002c35c` | 内部函数：作为内部辅助例程执行数据处理；调用 strzcmp16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c37e](0x2c37e.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；调用 FUN\_0002c35c。 | 已确认（静态）、重点复核 | — |
| [0x2c39e](0x2c39e.c) | `android::String8::isEmpty` | String8：判断是否为 Empty。 | 已注释 | — |
| [0x2c3ae](0x2c3ae.c) | `android::PoolThread::PoolThread` | 构造 PoolThread 对象。 | 已注释 | — |
| [0x2c3d4](0x2c3d4.c) | `android::PoolThread::PoolThread` | 构造 PoolThread 对象。 | 已注释 | — |
| [0x2c424](0x2c424.c) | `android::ProcessState::isContextManager` | ProcessState：判断是否为 ContextManager。 | 已注释 | — |
| [0x2c42c](0x2c42c.c) | `android::ProcessState::becomeContextManager` | 实现 becomeContextManager：处理相关业务逻辑；调用 android::ProcessState::becomeContextManager、Mutex::lock、ioctl、\_\_errno\_location、strerror，使用字符串 "ProcessState"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c4a4](0x2c4a4.c) | `android::ProcessState::lookupHandleLocked` | 实现 lookupHandleLocked：查询、读取或获取所需数据；调用 android::ProcessState::lookupHandleLocked、android::VectorImpl::insertAt、android::VectorImpl::editItemLocation，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c4d8](0x2c4d8.c) | `android::ProcessState::expungeHandle` | 实现 expungeHandle：解析输入并执行相应处理流程；调用 android::ProcessState::expungeHandle、Mutex::lock、lookupHandleLocked、Mutex::Autolock::\~Autolock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c514](0x2c514.c) | `android::ProcessState::makeBinderThreadName` | 实现 makeBinderThreadName：处理相关业务逻辑；调用 android::ProcessState::makeBinderThreadName、android\_atomic\_add、android::String8::String8、String8::isEmpty、android::String8::appendFormat，使用字符串 "Binder\_%X\_%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c578](0x2c578.c) | `android::ProcessState::setProcessName` | ProcessState：设置 ProcessName。 | 已注释 | — |
| [0x2c59c](0x2c59c.c) | `android::ProcessState::setThreadPoolMaxThreadCount` | ProcessState：设置 ThreadPoolMaxThreadCount。 | 已注释 | — |
| [0x2c5e0](0x2c5e0.c) | `android::ProcessState::giveThreadPoolName` | 实现 giveThreadPoolName：处理相关业务逻辑；调用 android::ProcessState::giveThreadPoolName、makeBinderThreadName、androidSetThreadName、android::String8::\~String8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c606](0x2c606.c) | `android::ProcessState::ProcessState` | 构造 ProcessState 对象。 | 已注释 | — |
| [0x2c60e](0x2c60e.c) | `android::ProcessState::ProcessState` | 构造 ProcessState 对象。 | 已注释 | — |
| [0x2c684](0x2c684.c) | `android::ProcessState::~ProcessState` | 析构 ProcessState 对象。 | 已注释 | — |
| [0x2c68c](0x2c68c.c) | `android::ProcessState::~ProcessState` | 析构 ProcessState 对象。 | 已注释 | — |
| [0x2c69e](0x2c69e.c) | `android::ProcessState::~ProcessState` | 析构 ProcessState 对象。 | 已注释 | — |
| [0x2c6b2](0x2c6b2.c) | `android::ProcessState::~ProcessState` | 析构 ProcessState 对象。 | 已注释 | — |
| [0x2c6c4](0x2c6c4.c) | `android::ProcessState::~ProcessState` | 析构 ProcessState 对象。 | 已注释 | — |
| [0x2c6cc](0x2c6cc.c) | `android::sp<android::ProcessState>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x2c6e8](0x2c6e8.c) | `android::ProcessState::self` | 实现 self：处理相关业务逻辑；调用 android::ProcessState::self、Mutex::lock、operator\_new、ProcessState、android::RefBase::incStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c770](0x2c770.c) | `android::sp<android::IBinder>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x2c78c](0x2c78c.c) | `android::ProcessState::getStrongProxyForHandle` | ProcessState：读取 StrongProxyForHandle。 | 已注释 | — |
| [0x2c8b0](0x2c8b0.c) | `android::ProcessState::getContextObject` | ProcessState：读取 ContextObject。 | 已注释 | — |
| [0x2c8be](0x2c8be.c) | `android::key_value_pair_t<android::String16,android::sp<android::IBinder>>::~key_value_pair_t` | 析构 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x2c8d2](0x2c8d2.c) | `android::ProcessState::setContextObject` | ProcessState：设置 ContextObject。 | 已注释 | — |
| [0x2c934](0x2c934.c) | `android::ProcessState::setContextObject` | ProcessState：设置 ContextObject。 | 已注释 | — |
| [0x2c968](0x2c968.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c97e](0x2c97e.c) | `android::KeyedVector<android::String16,android::sp<android::IBinder>>::indexOfKey` | 实现 indexOfKey：处理相关业务逻辑；调用 android::String16::String16、android::SortedVectorImpl::indexOf、key\_value\_pair\_t。 | 已确认（静态）、重点复核 | — |
| [0x2c9b0](0x2c9b0.c) | `android::ProcessState::getContextObject` | ProcessState：读取 ContextObject。 | 已注释 | — |
| [0x2cb44](0x2cb44.c) | `android::wp<android::IBinder>::operator=` | wp：执行赋值操作。 | 已注释 | — |
| [0x2cb74](0x2cb74.c) | `android::ProcessState::getWeakProxyForHandle` | ProcessState：读取 WeakProxyForHandle。 | 已注释 | — |
| [0x2cc1e](0x2cc1e.c) | `android::sp<android::Thread>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2cc38](0x2cc38.c) | `android::ProcessState::spawnPooledThread` | 实现 spawnPooledThread：处理相关业务逻辑；调用 android::ProcessState::spawnPooledThread、makeBinderThreadName、operator\_new、PoolThread::PoolThread、android::RefBase::incStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cca6](0x2cca6.c) | `android::ProcessState::startThreadPool` | ProcessState：启动 ThreadPool。 | 已注释 | — |
| [0x2cd34](0x2cd34.c) | `android::PoolThread::~PoolThread` | 析构 PoolThread 对象。 | 已注释 | — |
| [0x2cd3c](0x2cd3c.c) | `android::PoolThread::~PoolThread` | 析构 PoolThread 对象。 | 已注释 | — |
| [0x2cd4c](0x2cd4c.c) | `android::PoolThread::~PoolThread` | 析构 PoolThread 对象。 | 已注释 | — |
| [0x2cd60](0x2cd60.c) | `android::PoolThread::~PoolThread` | 析构 PoolThread 对象。 | 已注释 | — |
| [0x2cd70](0x2cd70.c) | `android::PoolThread::~PoolThread` | 析构 PoolThread 对象。 | 已注释 | — |
| [0x2cd78](0x2cd78.c) | `android::key_value_pair_t<android::String16,android::sp<android::IBinder>>::key_value_pair_t` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x2cd9a](0x2cd9a.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cdbc](0x2cdbc.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cde2](0x2cde2.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cdfc](0x2cdfc.c) | `android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ce18](0x2ce18.c) | `android::Vector<int>::do_construct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2ce1a](0x2ce1a.c) | `android::Vector<int>::do_destroy` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2ce1c](0x2ce1c.c) | `android::Vector<int>::do_splat` | 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ce2a](0x2ce2a.c) | `android::sp<android::IServiceManager>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2ce44](0x2ce44.c) | `android::LibBinderIPCtStatics::~LibBinderIPCtStatics` | 析构 LibBinderIPCtStatics 对象。 | 已注释 | — |
| [0x2ce50](0x2ce50.c) | `android::Mutex::~Mutex` | 析构 Mutex 对象。 | 已注释 | — |
| [0x2ce5c](0x2ce5c.c) | `android::FdTextOutput::~FdTextOutput` | 析构 FdTextOutput 对象。 | 已注释 | — |
| [0x2ce7c](0x2ce7c.c) | `android::FdTextOutput::~FdTextOutput` | 析构 FdTextOutput 对象。 | 已注释 | — |
| [0x2ce90](0x2ce90.c) | `android::LogTextOutput::~LogTextOutput` | 析构 LogTextOutput 对象。 | 已注释 | — |
| [0x2ceb0](0x2ceb0.c) | `android::LogTextOutput::~LogTextOutput` | 析构 LogTextOutput 对象。 | 已注释 | — |
| [0x2cec4](0x2cec4.c) | `android::FdTextOutput::writeLines` | FdTextOutput：写入 Lines。 | 已注释 | — |
| [0x2ced0](0x2ced0.c) | `android::LogTextOutput::writeLines` | LogTextOutput：写入 Lines。 | 已注释 | — |
| [0x2cf08](0x2cf08.c) | `android::Vector<int>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2cf30](0x2cf30.c) | `android::Vector<int>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2cf44](0x2cf44.c) | `android::Vector<int>::do_move_forward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x2cf4e](0x2cf4e.c) | `android::Vector<int>::do_move_backward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x2cf58](0x2cf58.c) | `android::Vector<int>::do_copy` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x2cf62](0x2cf62.c) | `android::Vector<android::RefBase::weakref_type*>::do_construct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2cf64](0x2cf64.c) | `android::Vector<android::RefBase::weakref_type*>::do_destroy` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2cf66](0x2cf66.c) | `android::Vector<android::BBinder*>::do_construct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2cf68](0x2cf68.c) | `android::Vector<android::BBinder*>::do_destroy` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2cf6a](0x2cf6a.c) | `android::Vector<android::RefBase::weakref_type*>::do_splat` | 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cf78](0x2cf78.c) | `android::Vector<android::BBinder*>::do_splat` | 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cf86](0x2cf86.c) | `android::sp<android::BBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2cfa0](0x2cfa0.c) | `android::Vector<android::RefBase::weakref_type*>::do_move_forward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x2cfaa](0x2cfaa.c) | `android::Vector<android::RefBase::weakref_type*>::do_move_backward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x2cfb4](0x2cfb4.c) | `android::Vector<android::BBinder*>::do_move_forward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x2cfbe](0x2cfbe.c) | `android::Vector<android::BBinder*>::do_move_backward` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x2cfc8](0x2cfc8.c) | `android::Vector<android::RefBase::weakref_type*>::do_copy` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x2cfd2](0x2cfd2.c) | `android::Vector<android::BBinder*>::do_copy` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x2cfdc](0x2cfdc.c) | `android::Vector<android::BBinder*>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2d004](0x2d004.c) | `android::Vector<android::BBinder*>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2d018](0x2d018.c) | `android::Vector<android::RefBase::weakref_type*>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2d040](0x2d040.c) | `android::Vector<android::RefBase::weakref_type*>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2d054](0x2d054.c) | `android::IPCThreadState::selfOrNull` | 实现 selfOrNull：处理相关业务逻辑；调用 android::IPCThreadState::selfOrNull、pthread\_getspecific，操作全局量 DAT\_0004886c、DAT\_00048868，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d070](0x2d070.c) | `android::IPCThreadState::disableBackgroundScheduling` | IPCThreadState：禁用 BackgroundScheduling。 | 已注释 | — |
| [0x2d07c](0x2d07c.c) | `android::IPCThreadState::process` | 实现 process：解析输入并执行相应处理流程；调用 android::IPCThreadState::process、android::RefBase::incStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d098](0x2d098.c) | `android::IPCThreadState::clearLastError` | IPCThreadState：清除 LastError。 | 已注释 | — |
| [0x2d0a6](0x2d0a6.c) | `android::IPCThreadState::getCallingPid` | IPCThreadState：读取 CallingPid。 | 已注释 | — |
| [0x2d0ac](0x2d0ac.c) | `android::IPCThreadState::getCallingUid` | IPCThreadState：读取 CallingUid。 | 已注释 | — |
| [0x2d0b2](0x2d0b2.c) | `android::IPCThreadState::setStrictModePolicy` | IPCThreadState：设置 StrictModePolicy。 | 已注释 | — |
| [0x2d0b8](0x2d0b8.c) | `android::IPCThreadState::getStrictModePolicy` | IPCThreadState：读取 StrictModePolicy。 | 已注释 | — |
| [0x2d0be](0x2d0be.c) | `android::IPCThreadState::setLastTransactionBinderFlags` | IPCThreadState：设置 LastTransactionBinderFlags。 | 已注释 | — |
| [0x2d0c4](0x2d0c4.c) | `android::IPCThreadState::getLastTransactionBinderFlags` | IPCThreadState：读取 LastTransactionBinderFlags。 | 已注释 | — |
| [0x2d0ca](0x2d0ca.c) | `android::IPCThreadState::restoreCallingIdentity` | 实现 restoreCallingIdentity：处理相关业务逻辑；调用 android::IPCThreadState::restoreCallingIdentity，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d0d0](0x2d0d0.c) | `android::IPCThreadState::clearCaller` | IPCThreadState：清除 Caller。 | 已注释 | — |
| [0x2d0e6](0x2d0e6.c) | `android::IPCThreadState::clearCallingIdentity` | IPCThreadState：清除 CallingIdentity。 | 已注释 | — |
| [0x2d0fe](0x2d0fe.c) | `android::IPCThreadState::processPendingDerefs` | 实现 processPendingDerefs：解析输入并执行相应处理流程；调用 android::IPCThreadState::processPendingDerefs、Parcel::dataPosition、Parcel::dataSize、android::RefBase::weakref\_type::decWeak、android::VectorImpl::clear，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d166](0x2d166.c) | `android::IPCThreadState::setupPolling` | 实现 setupPolling：处理相关业务逻辑；调用 android::IPCThreadState::setupPolling、Parcel::writeInt32，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d190](0x2d190.c) | `android::IPCThreadState::incStrongHandle` | 实现 incStrongHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::incStrongHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d1b0](0x2d1b0.c) | `android::IPCThreadState::decStrongHandle` | 实现 decStrongHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::decStrongHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d1d0](0x2d1d0.c) | `android::IPCThreadState::incWeakHandle` | 实现 incWeakHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::incWeakHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d1f0](0x2d1f0.c) | `android::IPCThreadState::decWeakHandle` | 实现 decWeakHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::decWeakHandle、Parcel::writeInt32，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d210](0x2d210.c) | `android::IPCThreadState::requestDeathNotification` | 实现 requestDeathNotification：处理相关业务逻辑；调用 android::IPCThreadState::requestDeathNotification、Parcel::writeInt32、Parcel::writePointer，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d23c](0x2d23c.c) | `android::IPCThreadState::clearDeathNotification` | IPCThreadState：清除 DeathNotification。 | 已注释 | — |
| [0x2d268](0x2d268.c) | `android::IPCThreadState::talkWithDriver` | 实现 talkWithDriver：处理相关业务逻辑；调用 android::IPCThreadState::talkWithDriver、Parcel::dataPosition、Parcel::dataSize、Parcel::data、Parcel::dataCapacity，操作全局量 LAB\_0002d27a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d35c](0x2d35c.c) | `android::IPCThreadState::flushCommands` | 实现 flushCommands：复制、移动或整理数据；调用 android::IPCThreadState::flushCommands、talkWithDriver，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d36c](0x2d36c.c) | `android::IPCThreadState::stopProcess` | IPCThreadState：停止 Process。 | 已注释 | — |
| [0x2d386](0x2d386.c) | `android::IPCThreadState::writeTransactionData` | IPCThreadState：写入 TransactionData。 | 已注释 | — |
| [0x2d410](0x2d410.c) | `android::setTheContextObject` | android：设置 TheContextObject。 | 已注释 | — |
| [0x2d44c](0x2d44c.c) | `android::IPCThreadState::~IPCThreadState` | 析构 IPCThreadState 对象。 | 已注释 | — |
| [0x2d478](0x2d478.c) | `android::IPCThreadState::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 android::IPCThreadState::shutdown、pthread\_getspecific、IPCThreadState、operator\_delete、pthread\_setspecific，操作全局量 DAT\_0004886d、DAT\_0004886c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d4c8](0x2d4c8.c) | `android::IPCThreadState::threadDestructor` | 实现 threadDestructor：清理、释放相关资源或注销对象；调用 android::IPCThreadState::threadDestructor、flushCommands、ioctl、IPCThreadState、operator\_delete，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d4fc](0x2d4fc.c) | `android::IPCThreadState::IPCThreadState` | 构造 IPCThreadState 对象。 | 已注释 | — |
| [0x2d5c0](0x2d5c0.c) | `android::IPCThreadState::self` | 实现 self：处理相关业务逻辑；调用 android::IPCThreadState::self、pthread\_mutex\_lock、pthread\_key\_create、pthread\_mutex\_unlock、pthread\_getspecific，操作全局量 DAT\_0004886c、DAT\_0004886d，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d658](0x2d658.c) | `android::IPCThreadState::expungeHandle` | 实现 expungeHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::expungeHandle、self、Mutex::lock、ProcessState::lookupHandleLocked、Mutex::Autolock::\~Autolock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d670](0x2d670.c) | `android::IPCThreadState::freeBuffer` | 实现 freeBuffer：清理、释放相关资源或注销对象；调用 android::IPCThreadState::freeBuffer、Parcel::closeFileDescriptors、self、Parcel::writeInt32、Parcel::writePointer，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d69c](0x2d69c.c) | `android::IPCThreadState::waitForResponse` | 实现 waitForResponse：执行同步、等待或加解锁操作；调用 android::IPCThreadState::waitForResponse、talkWithDriver、Parcel::setError、Parcel::errorCheck、Parcel::dataAvail，使用字符串 "%d"，并访问全局量 LAB\_0002d6b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d7ec](0x2d7ec.c) | `android::IPCThreadState::transact` | 实现 transact：处理相关业务逻辑；调用 android::IPCThreadState::transact、Parcel::errorCheck、writeTransactionData、Parcel::setError、Parcel::Parcel，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d880](0x2d880.c) | `android::IPCThreadState::attemptIncStrongHandle` | 实现 attemptIncStrongHandle：解析输入并执行相应处理流程；调用 android::IPCThreadState::attemptIncStrongHandle、Parcel::writeInt32、waitForResponse，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d8bc](0x2d8bc.c) | `android::IPCThreadState::sendReply` | IPCThreadState：发送 Reply。 | 已注释 | — |
| [0x2d8ec](0x2d8ec.c) | `android::IPCThreadState::executeCommand` | 实现 executeCommand：解析输入并执行相应处理流程；调用 android::IPCThreadState::executeCommand、Parcel::read、Parcel::Parcel、Parcel::ipcSetDataReference、getpriority，使用字符串 "\*\*\* BAD COMMAND %d received from Binder drive…"，并访问全局量 DAT\_00048864，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2dbe0](0x2dbe0.c) | `android::IPCThreadState::getAndExecuteCommand` | IPCThreadState：读取 AndExecuteCommand。 | 已注释 | — |
| [0x2dc18](0x2dc18.c) | `android::IPCThreadState::joinThreadPool` | 实现 joinThreadPool：中止执行流程或报告断言失败；调用 android::IPCThreadState::joinThreadPool、Parcel::writeInt32、set\_sched\_policy、processPendingDerefs、getAndExecuteCommand，使用字符串 "IPCThreadState"，并访问全局量 LAB\_0002dc7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc9c](0x2dc9c.c) | `android::IPCThreadState::handlePolledCommands` | IPCThreadState：处理 PolledCommands。 | 已注释 | — |
| [0x2dcd0](0x2dcd0.c) | `android::IServiceManager::getInterfaceDescriptor` | IServiceManager：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x2dcec](0x2dcec.c) | `android::BpInterface<android::IServiceManager>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x2dcf0](0x2dcf0.c) | `android::BnInterface<android::IServiceManager>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x2dcf4](0x2dcf4.c) | `android::BnInterface<android::IServiceManager>::getInterfaceDescriptor` | 将调用转交给 IServiceManager::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x2dcf8](0x2dcf8.c) | `android::BnInterface<android::IServiceManager>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x2dd00](0x2dd00.c) | `android::BpServiceManager::listServices` | 实现 listServices：处理相关业务逻辑；调用 android::BpServiceManager::listServices、android::VectorImpl::VectorImpl、Parcel::Parcel、IServiceManager::getInterfaceDescriptor、Parcel::writeInterfaceToken，操作全局量 PTR\_\_Vector\_00044b98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ddc8](0x2ddc8.c) | `android::BpServiceManager::addService` | BpServiceManager：添加 Service。 | 已注释 | — |
| [0x2de50](0x2de50.c) | `android::BpServiceManager::checkService` | BpServiceManager：检查 Service。 | 已注释 | — |
| [0x2dec4](0x2dec4.c) | `android::BnInterface<android::IServiceManager>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x2df1c](0x2df1c.c) | `android::BnInterface<android::IServiceManager>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x2df24](0x2df24.c) | `android::IServiceManager::IServiceManager` | 构造 IServiceManager 对象。 | 已注释 | — |
| [0x2df40](0x2df40.c) | `android::IServiceManager::IServiceManager` | 构造 IServiceManager 对象。 | 已注释 | — |
| [0x2dfbc](0x2dfbc.c) | `android::IServiceManager::~IServiceManager` | 析构 IServiceManager 对象。 | 已注释 | — |
| [0x2e038](0x2e038.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x2e040](0x2e040.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x2e048](0x2e048.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x2e058](0x2e058.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x2e05e](0x2e05e.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x2e072](0x2e072.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x2e082](0x2e082.c) | `android::BpInterface<android::IServiceManager>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x2e088](0x2e088.c) | `android::IServiceManager::~IServiceManager` | 析构 IServiceManager 对象。 | 已注释 | — |
| [0x2e090](0x2e090.c) | `android::IServiceManager::~IServiceManager` | 析构 IServiceManager 对象。 | 已注释 | — |
| [0x2e0a2](0x2e0a2.c) | `android::IServiceManager::~IServiceManager` | 析构 IServiceManager 对象。 | 已注释 | — |
| [0x2e0b6](0x2e0b6.c) | `android::IServiceManager::~IServiceManager` | 析构 IServiceManager 对象。 | 已注释 | — |
| [0x2e0c8](0x2e0c8.c) | `android::sp<android::IServiceManager>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x2e0e4](0x2e0e4.c) | `android::BpServiceManager::getService` | BpServiceManager：读取 Service。 | 已注释 | — |
| [0x2e17c](0x2e17c.c) | `android::BnServiceManager::onTransact` | BnServiceManager：处理 Transact 事件。 | 已注释 | — |
| [0x2e2b8](0x2e2b8.c) | `android::BnServiceManager::onTransact` | BnServiceManager：处理 Transact 事件。 | 已注释 | — |
| [0x2e2c0](0x2e2c0.c) | `android::BpInterface<android::IServiceManager>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x2e300](0x2e300.c) | `android::BpServiceManager::BpServiceManager` | 构造 BpServiceManager 对象。 | 已注释 | — |
| [0x2e354](0x2e354.c) | `android::BpServiceManager::BpServiceManager` | 构造 BpServiceManager 对象。 | 已注释 | — |
| [0x2e374](0x2e374.c) | `android::BpInterface<android::IServiceManager>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x2e3c8](0x2e3c8.c) | `android::sp<android::IInterface>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2e3e4](0x2e3e4.c) | `android::IServiceManager::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 android::IServiceManager::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e4a0](0x2e4a0.c) | `android::defaultServiceManager` | 实现 defaultServiceManager：处理相关业务逻辑；调用 android::defaultServiceManager、pthread\_mutex\_lock、ProcessState::self、ProcessState::getContextObject、IServiceManager::asInterface，使用字符串 "ServiceManager"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e610](0x2e610.c) | `android::BpServiceManager::~BpServiceManager` | 析构 BpServiceManager 对象。 | 已注释 | — |
| [0x2e618](0x2e618.c) | `android::BpServiceManager::~BpServiceManager` | 析构 BpServiceManager 对象。 | 已注释 | — |
| [0x2e61e](0x2e61e.c) | `android::BpServiceManager::~BpServiceManager` | 析构 BpServiceManager 对象。 | 已注释 | — |
| [0x2e62e](0x2e62e.c) | `android::BpServiceManager::~BpServiceManager` | 析构 BpServiceManager 对象。 | 已注释 | — |
| [0x2e642](0x2e642.c) | `android::BpServiceManager::~BpServiceManager` | 析构 BpServiceManager 对象。 | 已注释 | — |
| [0x2e648](0x2e648.c) | `android::BpServiceManager::~BpServiceManager` | 析构 BpServiceManager 对象。 | 已注释 | — |
| [0x2e658](0x2e658.c) | `android::BpServiceManager::~BpServiceManager` | 析构 BpServiceManager 对象。 | 已注释 | — |
| [0x2e660](0x2e660.c) | `FUN_0002e660` | 调用 strlen 计算字符串长度。 | 已注释 | conditional 跳转目标未完全恢复（0x0002e67a） 按原厂 ELF（Thumb）反汇编至警告点：0x2e67a: 0x1e670 ldr r3, \[r3, #8\]；0x1e67a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e67c](0x2e67c.c) | `FUN_0002e67c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strchr、strcat、strlen，使用字符串 "%g"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e6dc](0x2e6dc.c) | `android::TextOutput::TextOutput` | 构造 TextOutput 对象。 | 已注释 | — |
| [0x2e6f4](0x2e6f4.c) | `android::TextOutput::~TextOutput` | 析构 TextOutput 对象。 | 已注释 | — |
| [0x2e6f6](0x2e6f6.c) | `android::TextOutput::~TextOutput` | 析构 TextOutput 对象。 | 已注释 | — |
| [0x2e70c](0x2e70c.c) | `android::operator<<` | 实现 operator&lt;&lt;：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE，使用字符串 "true"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e734](0x2e734.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e764](0x2e764.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e794](0x2e794.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e7c4](0x2e7c4.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e7f4](0x2e7f4.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e824](0x2e824.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e854](0x2e854.c) | `android::operator<<` | 将调用转交给 FUN\_0002e67c。 | 已注释 | — |
| [0x2e85c](0x2e85c.c) | `android::operator<<` | 实现 operator&lt;&lt;：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE、sprintf、strchr、strcat、strlen，使用字符串 "%g"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e860](0x2e860.c) | `android::operator<<` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本；调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e894](0x2e894.c) | `android::operator<<` | 实现 operator&lt;&lt;：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e8a2](0x2e8a2.c) | `android::operator<<` | 实现 operator&lt;&lt;：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE、android::String8::String8、android::String8::\~String8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e8d0](0x2e8d0.c) | `android::operator<<` | 实现 operator&lt;&lt;：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE、printTypeCode，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e8ec](0x2e8ec.c) | `android::HexDump::HexDump` | 构造 HexDump 对象。 | 已注释 | — |
| [0x2e914](0x2e914.c) | `android::operator<<` | 实现 operator&lt;&lt;：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE、printHexData，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e944](0x2e944.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e952](0x2e952.c) | `android::ReferenceMover::move_references<android::BufferedTextOutput::BufferState>(android::sp<android::BufferedTextOutput::BufferState>*,android::sp<android::BufferedTextOutput::BufferState>const*,unsigned_int)::Renamer::operator()` | Renamer：执行函数调用运算。 | 已注释 | — |
| [0x2e96e](0x2e96e.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 android::RefBase::incStrong，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e990](0x2e990.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2e9b8](0x2e9b8.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x2e9cc](0x2e9cc.c) | `android::BufferedTextOutput::BufferState::~BufferState` | 析构 BufferState 对象。 | 已注释 | — |
| [0x2e9f4](0x2e9f4.c) | `android::BufferedTextOutput::BufferState::~BufferState` | 析构 BufferState 对象。 | 已注释 | — |
| [0x2ea08](0x2ea08.c) | `android::BufferedTextOutput::threadDestructor` | 实现 threadDestructor：清理、释放相关资源或注销对象；调用 android::BufferedTextOutput::threadDestructor、Vector、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ea20](0x2ea20.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 android::RefBase::incStrong，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ea40](0x2ea40.c) | `android::BufferedTextOutput::BufferState::append` | 实现 append：设置、写入或发送数据；调用 android::BufferedTextOutput::BufferState::append、realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ea80](0x2ea80.c) | `android::BufferedTextOutput::getThreadState` | BufferedTextOutput：读取 ThreadState。 | 已注释 | — |
| [0x2eae4](0x2eae4.c) | `android::BufferedTextOutput::BufferedTextOutput` | 构造 BufferedTextOutput 对象。 | 已注释 | — |
| [0x2ebd8](0x2ebd8.c) | `android::BufferedTextOutput::~BufferedTextOutput` | 析构 BufferedTextOutput 对象。 | 已注释 | — |
| [0x2ec44](0x2ec44.c) | `android::BufferedTextOutput::~BufferedTextOutput` | 析构 BufferedTextOutput 对象。 | 已注释 | — |
| [0x2ec58](0x2ec58.c) | `android::sp<android::BufferedTextOutput::BufferState>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2ec6c](0x2ec6c.c) | `android::BufferedTextOutput::getBuffer` | BufferedTextOutput：读取 Buffer。 | 已注释 | — |
| [0x2ed34](0x2ed34.c) | `android::BufferedTextOutput::print` | 实现 print：输出日志或调试信息；调用 android::BufferedTextOutput::print、Mutex::lock、getBuffer、Mutex::Autolock::\~Autolock、stringForIndent，操作全局量 LAB\_0002ed5e、LAB\_0002ed86，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ee62](0x2ee62.c) | `android::BufferedTextOutput::moveIndent` | 实现 moveIndent：复制、移动或整理数据；调用 android::BufferedTextOutput::moveIndent、Mutex::lock、getBuffer、Mutex::Autolock::\~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ee98](0x2ee98.c) | `android::BufferedTextOutput::pushBundle` | 实现 pushBundle：设置、写入或发送数据；调用 android::BufferedTextOutput::pushBundle、Mutex::lock、getBuffer、Mutex::Autolock::\~Autolock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eec6](0x2eec6.c) | `android::BufferedTextOutput::popBundle` | 实现 popBundle：处理相关业务逻辑；调用 android::BufferedTextOutput::popBundle、Mutex::lock、getBuffer、realloc、Mutex::Autolock::\~Autolock，操作全局量 LAB\_0002ef08，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef44](0x2ef44.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ef5c](0x2ef5c.c) | `android::ReferenceMover::move_references<android::BufferedTextOutput::BufferState>` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x2ef90](0x2ef90.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；操作全局量 LAB\_00028410，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ef9a](0x2ef9a.c) | `android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_00028410，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2efa4](0x2efa4.c) | `android::BnInterface<android::IMemory>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x2efa8](0x2efa8.c) | `android::BnInterface<android::IMemory>::getInterfaceDescriptor` | 将调用转交给 IMemory::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x2efac](0x2efac.c) | `android::BnInterface<android::IMemory>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x2efb4](0x2efb4.c) | `android::BnInterface<android::IMemory>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x2f00c](0x2f00c.c) | `android::BnInterface<android::IMemory>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x2f014](0x2f014.c) | `android::Allocation::Allocation` | 构造 Allocation 对象。 | 已注释 | — |
| [0x2f060](0x2f060.c) | `android::Allocation::Allocation` | 构造 Allocation 对象。 | 已注释 | — |
| [0x2f0e0](0x2f0e0.c) | `android::MemoryDealer::heap` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x2f0e4](0x2f0e4.c) | `android::MemoryDealer::allocator` | 读取并返回 this 偏移 0xc 处的字段。 | 已注释 | — |
| [0x2f0e8](0x2f0e8.c) | `android::SimpleBestFitAllocator::SimpleBestFitAllocator` | 构造 SimpleBestFitAllocator 对象。 | 已注释 | — |
| [0x2f13a](0x2f13a.c) | `android::SimpleBestFitAllocator::~SimpleBestFitAllocator` | 析构 SimpleBestFitAllocator 对象。 | 已注释 | — |
| [0x2f16a](0x2f16a.c) | `android::SimpleBestFitAllocator::size` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2f170](0x2f170.c) | `android::SimpleBestFitAllocator::alloc` | 实现 alloc：初始化、分配或创建对象并建立所需关联；调用 android::SimpleBestFitAllocator::alloc、getpagesize、operator\_new、\_\_android\_log\_print，使用字符串 "MemoryDealer"，并访问全局量 LAB\_0002f1d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f290](0x2f290.c) | `android::SimpleBestFitAllocator::allocate` | 实现 allocate：初始化、分配或创建对象并建立所需关联；调用 android::SimpleBestFitAllocator::allocate、Mutex::lock、alloc、Mutex::Autolock::\~Autolock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f2c4](0x2f2c4.c) | `android::SimpleBestFitAllocator::dealloc` | 实现 dealloc：清理、释放相关资源或注销对象；调用 android::SimpleBestFitAllocator::dealloc、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f332](0x2f332.c) | `android::SimpleBestFitAllocator::deallocate` | 实现 deallocate：处理相关业务逻辑；调用 android::SimpleBestFitAllocator::deallocate、Mutex::lock、dealloc、Mutex::Autolock::\~Autolock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f36a](0x2f36a.c) | `android::MemoryDealer::deallocate` | 实现 deallocate：处理相关业务逻辑；调用 android::MemoryDealer::deallocate、allocator、Mutex::lock、SimpleBestFitAllocator::dealloc、Mutex::Autolock::\~Autolock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f37c](0x2f37c.c) | `android::SimpleBestFitAllocator::dump_l` | 实现 dump\_l：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump\_l、snprintf、s、android::String8::append、u，使用字符串 "%s (%p, size=%u) "，并访问全局量 DAT\_00048768，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f47c](0x2f47c.c) | `android::SimpleBestFitAllocator::dump_l` | 实现 dump\_l：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump\_l、android::String8::String8、\_\_android\_log\_print、android::String8::\~String8，使用字符串 "MemoryDealer"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f4c0](0x2f4c0.c) | `android::SimpleBestFitAllocator::dump` | 实现 dump：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump、Mutex::lock、dump\_l、Mutex::Autolock::\~Autolock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f4ea](0x2f4ea.c) | `android::MemoryDealer::dump` | 实现 dump：输出日志或调试信息；调用 android::MemoryDealer::dump、allocator、Mutex::lock、SimpleBestFitAllocator::dump\_l、Mutex::Autolock::\~Autolock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f4fc](0x2f4fc.c) | `android::SimpleBestFitAllocator::dump` | 实现 dump：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump、Mutex::lock、dump\_l、Mutex::Autolock::\~Autolock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f52a](0x2f52a.c) | `android::sp<android::IMemoryHeap>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2f544](0x2f544.c) | `android::MemoryDealer::~MemoryDealer` | 析构 MemoryDealer 对象。 | 已注释 | — |
| [0x2f580](0x2f580.c) | `android::MemoryDealer::~MemoryDealer` | 析构 MemoryDealer 对象。 | 已注释 | — |
| [0x2f594](0x2f594.c) | `android::sp<android::MemoryDealer>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x2f6c8](0x2f6c8.c) | `android::Allocation::~Allocation` | 析构 Allocation 对象。 | 已注释 | — |
| [0x2f6d0](0x2f6d0.c) | `android::Allocation::~Allocation` | 析构 Allocation 对象。 | 已注释 | — |
| [0x2f6d8](0x2f6d8.c) | `android::Allocation::~Allocation` | 析构 Allocation 对象。 | 已注释 | — |
| [0x2f6ea](0x2f6ea.c) | `android::Allocation::~Allocation` | 析构 Allocation 对象。 | 已注释 | — |
| [0x2f6f2](0x2f6f2.c) | `android::Allocation::~Allocation` | 析构 Allocation 对象。 | 已注释 | — |
| [0x2f706](0x2f706.c) | `android::Allocation::~Allocation` | 析构 Allocation 对象。 | 已注释 | — |
| [0x2f718](0x2f718.c) | `android::Allocation::~Allocation` | 析构 Allocation 对象。 | 已注释 | — |
| [0x2f720](0x2f720.c) | `android::MemoryDealer::allocate` | 实现 allocate：初始化、分配或创建对象并建立所需关联；调用 android::MemoryDealer::allocate、allocator、SimpleBestFitAllocator::allocate、android::RefBase::incStrong、heap，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f7c8](0x2f7c8.c) | `android::sp<android::IMemoryHeap>::sp<android::MemoryHeapBase>` | 构造 sp 对象。 | 已注释 | — |
| [0x2f7fc](0x2f7fc.c) | `android::MemoryDealer::MemoryDealer` | 构造 MemoryDealer 对象。 | 已注释 | — |
| [0x2f8f8](0x2f8f8.c) | `android::MemoryBase::~MemoryBase` | 析构 MemoryBase 对象。 | 已注释 | — |
| [0x2f900](0x2f900.c) | `android::MemoryBase::~MemoryBase` | 析构 MemoryBase 对象。 | 已注释 | — |
| [0x2f912](0x2f912.c) | `android::MemoryBase::~MemoryBase` | 析构 MemoryBase 对象。 | 已注释 | — |
| [0x2f91a](0x2f91a.c) | `android::MemoryBase::~MemoryBase` | 析构 MemoryBase 对象。 | 已注释 | — |
| [0x2f92e](0x2f92e.c) | `android::MemoryBase::~MemoryBase` | 析构 MemoryBase 对象。 | 已注释 | — |
| [0x2f940](0x2f940.c) | `android::MemoryBase::~MemoryBase` | 析构 MemoryBase 对象。 | 已注释 | — |
| [0x2f948](0x2f948.c) | `android::MemoryBase::~MemoryBase` | 析构 MemoryBase 对象。 | 已注释 | — |
| [0x2f950](0x2f950.c) | `android::sp<android::IMemoryHeap>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x2f96c](0x2f96c.c) | `android::MemoryBase::MemoryBase` | 构造 MemoryBase 对象。 | 已注释 | — |
| [0x2f9e8](0x2f9e8.c) | `android::MemoryBase::getMemory` | MemoryBase：读取 Memory。 | 已注释 | — |
| [0x2fa04](0x2fa04.c) | `android::MemoryBase::MemoryBase` | 构造 MemoryBase 对象。 | 已注释 | — |
| [0x2fa4e](0x2fa4e.c) | `android::MemoryHeapBase::getHeapID` | MemoryHeapBase：读取 HeapID。 | 已注释 | — |
| [0x2fa52](0x2fa52.c) | `android::MemoryHeapBase::getBase` | MemoryHeapBase：读取 Base。 | 已注释 | — |
| [0x2fa56](0x2fa56.c) | `android::MemoryHeapBase::getSize` | MemoryHeapBase：读取 尺寸。 | 已注释 | — |
| [0x2fa5a](0x2fa5a.c) | `android::MemoryHeapBase::getFlags` | MemoryHeapBase：读取 Flags。 | 已注释 | — |
| [0x2fa5e](0x2fa5e.c) | `android::MemoryHeapBase::getOffset` | MemoryHeapBase：读取 Offset。 | 已注释 | — |
| [0x2fa62](0x2fa62.c) | `android::BnInterface<android::IMemoryHeap>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x2fa66](0x2fa66.c) | `android::BnInterface<android::IMemoryHeap>::getInterfaceDescriptor` | 将调用转交给 IMemoryHeap::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x2fa6a](0x2fa6a.c) | `android::BnInterface<android::IMemoryHeap>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x2fa70](0x2fa70.c) | `android::MemoryHeapBase::getOffset` | MemoryHeapBase：读取 Offset。 | 已注释 | — |
| [0x2fa7c](0x2fa7c.c) | `android::MemoryHeapBase::getHeapID` | MemoryHeapBase：读取 HeapID。 | 已注释 | — |
| [0x2fa88](0x2fa88.c) | `android::MemoryHeapBase::getBase` | MemoryHeapBase：读取 Base。 | 已注释 | — |
| [0x2fa94](0x2fa94.c) | `android::MemoryHeapBase::getSize` | MemoryHeapBase：读取 尺寸。 | 已注释 | — |
| [0x2faa0](0x2faa0.c) | `android::MemoryHeapBase::getFlags` | MemoryHeapBase：读取 Flags。 | 已注释 | — |
| [0x2faac](0x2faac.c) | `android::BnInterface<android::IMemoryHeap>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x2fb04](0x2fb04.c) | `android::BnInterface<android::IMemoryHeap>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x2fb0c](0x2fb0c.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2fb3c](0x2fb3c.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2fba4](0x2fba4.c) | `android::MemoryHeapBase::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 android::MemoryHeapBase::init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fbc4](0x2fbc4.c) | `android::MemoryHeapBase::mapfd` | 实现 mapfd：处理相关业务逻辑；调用 android::MemoryHeapBase::mapfd、FUN\_00031b58、mmap64、\_\_errno\_location、strerror，使用字符串 "MemoryHeapBase"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fc48](0x2fc48.c) | `FUN_0002fc48` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BnMemoryHeap::BnMemoryHeap、getpagesize、ashmem\_create\_region、\_\_errno\_location，使用字符串 "MemoryHeapBase"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fd78](0x2fd78.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2fd8e](0x2fd8e.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2fda4](0x2fda4.c) | `FUN_0002fda4` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BnMemoryHeap::BnMemoryHeap、open64、\_\_errno\_location、strerror，使用字符串 "MemoryHeapBase"，并访问全局量 DAT\_00032900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fec8](0x2fec8.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2fede](0x2fede.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2fef4](0x2fef4.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2ff9c](0x2ff9c.c) | `android::MemoryHeapBase::MemoryHeapBase` | 构造 MemoryHeapBase 对象。 | 已注释 | — |
| [0x2fff6](0x2fff6.c) | `android::MemoryHeapBase::dispose` | 实现 dispose：处理相关业务逻辑；调用 android::MemoryHeapBase::dispose、android\_atomic\_or、munmap、close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x300b0](0x300b0.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x300b8](0x300b8.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x300c0](0x300c0.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x300d2](0x300d2.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x300e8](0x300e8.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x300fa](0x300fa.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x3010e](0x3010e.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x30120](0x30120.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x30136](0x30136.c) | `android::MemoryHeapBase::~MemoryHeapBase` | 析构 MemoryHeapBase 对象。 | 已注释 | — |
| [0x30148](0x30148.c) | `android::MemoryHeapBase::getDevice` | MemoryHeapBase：读取 Device。 | 已注释 | — |
| [0x3014c](0x3014c.c) | `android::IMemory::getInterfaceDescriptor` | IMemory：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x30168](0x30168.c) | `android::IMemoryHeap::getInterfaceDescriptor` | IMemoryHeap：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x30184](0x30184.c) | `android::BpInterface<android::IMemory>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x30188](0x30188.c) | `android::BpInterface<android::IMemoryHeap>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x3018c](0x3018c.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3019e](0x3019e.c) | `android::sp<android::HeapCache>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x301b8](0x301b8.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x301e0](0x301e0.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x301f4](0x301f4.c) | `android::BnMemoryHeap::onTransact` | BnMemoryHeap：处理 Transact 事件。 | 已注释 | — |
| [0x30262](0x30262.c) | `android::BnMemoryHeap::onTransact` | BnMemoryHeap：处理 Transact 事件。 | 已注释 | — |
| [0x3026a](0x3026a.c) | `FUN_0003026a` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x302c4](0x302c4.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30398](0x30398.c) | `android::IMemory::IMemory` | 构造 IMemory 对象。 | 已注释 | — |
| [0x303b4](0x303b4.c) | `android::IMemory::IMemory` | 构造 IMemory 对象。 | 已注释 | — |
| [0x30430](0x30430.c) | `android::IMemory::~IMemory` | 析构 IMemory 对象。 | 已注释 | — |
| [0x304ac](0x304ac.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x304b4](0x304b4.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x304bc](0x304bc.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x304cc](0x304cc.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x304d2](0x304d2.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x304e6](0x304e6.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x304f6](0x304f6.c) | `android::BpInterface<android::IMemory>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x304fc](0x304fc.c) | `android::IMemory::~IMemory` | 析构 IMemory 对象。 | 已注释 | — |
| [0x30504](0x30504.c) | `android::IMemory::~IMemory` | 析构 IMemory 对象。 | 已注释 | — |
| [0x30516](0x30516.c) | `android::IMemory::~IMemory` | 析构 IMemory 对象。 | 已注释 | — |
| [0x3052a](0x3052a.c) | `android::IMemory::~IMemory` | 析构 IMemory 对象。 | 已注释 | — |
| [0x3053c](0x3053c.c) | `android::BnInterface<android::IMemory>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x30578](0x30578.c) | `android::BnInterface<android::IMemory>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x3063c](0x3063c.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30644](0x30644.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3064c](0x3064c.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3065c](0x3065c.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30662](0x30662.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30676](0x30676.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30686](0x30686.c) | `android::BnInterface<android::IMemory>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3068c](0x3068c.c) | `android::BnMemory::BnMemory` | 构造 BnMemory 对象。 | 已注释 | — |
| [0x306ac](0x306ac.c) | `android::BnMemory::BnMemory` | 构造 BnMemory 对象。 | 已注释 | — |
| [0x3073c](0x3073c.c) | `android::BnMemory::~BnMemory` | 析构 BnMemory 对象。 | 已注释 | — |
| [0x30744](0x30744.c) | `android::BnMemory::~BnMemory` | 析构 BnMemory 对象。 | 已注释 | — |
| [0x3074c](0x3074c.c) | `android::BnMemory::~BnMemory` | 析构 BnMemory 对象。 | 已注释 | — |
| [0x3075e](0x3075e.c) | `android::BnMemory::~BnMemory` | 析构 BnMemory 对象。 | 已注释 | — |
| [0x30766](0x30766.c) | `android::BnMemory::~BnMemory` | 析构 BnMemory 对象。 | 已注释 | — |
| [0x3077a](0x3077a.c) | `android::BnMemory::~BnMemory` | 析构 BnMemory 对象。 | 已注释 | — |
| [0x3078c](0x3078c.c) | `android::BnMemory::~BnMemory` | 析构 BnMemory 对象。 | 已注释 | — |
| [0x30794](0x30794.c) | `android::IMemoryHeap::IMemoryHeap` | 构造 IMemoryHeap 对象。 | 已注释 | — |
| [0x307b0](0x307b0.c) | `android::IMemoryHeap::IMemoryHeap` | 构造 IMemoryHeap 对象。 | 已注释 | — |
| [0x3082c](0x3082c.c) | `android::IMemoryHeap::~IMemoryHeap` | 析构 IMemoryHeap 对象。 | 已注释 | — |
| [0x308a8](0x308a8.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x308b0](0x308b0.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x308b8](0x308b8.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x308c8](0x308c8.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x308ce](0x308ce.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x308e2](0x308e2.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x308f2](0x308f2.c) | `android::BpInterface<android::IMemoryHeap>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x308f8](0x308f8.c) | `android::IMemoryHeap::~IMemoryHeap` | 析构 IMemoryHeap 对象。 | 已注释 | — |
| [0x30900](0x30900.c) | `android::IMemoryHeap::~IMemoryHeap` | 析构 IMemoryHeap 对象。 | 已注释 | — |
| [0x30912](0x30912.c) | `android::IMemoryHeap::~IMemoryHeap` | 析构 IMemoryHeap 对象。 | 已注释 | — |
| [0x30926](0x30926.c) | `android::IMemoryHeap::~IMemoryHeap` | 析构 IMemoryHeap 对象。 | 已注释 | — |
| [0x30938](0x30938.c) | `android::BnInterface<android::IMemoryHeap>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x30974](0x30974.c) | `android::BnInterface<android::IMemoryHeap>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x30a38](0x30a38.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30a40](0x30a40.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30a48](0x30a48.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30a58](0x30a58.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30a5e](0x30a5e.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30a72](0x30a72.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30a82](0x30a82.c) | `android::BnInterface<android::IMemoryHeap>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x30a88](0x30a88.c) | `android::BnMemoryHeap::BnMemoryHeap` | 构造 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30aa8](0x30aa8.c) | `android::BnMemoryHeap::BnMemoryHeap` | 构造 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b38](0x30b38.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 析构 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b40](0x30b40.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 析构 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b48](0x30b48.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 析构 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b5a](0x30b5a.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 析构 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b62](0x30b62.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 析构 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b76](0x30b76.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 析构 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b88](0x30b88.c) | `android::BnMemoryHeap::~BnMemoryHeap` | 析构 BnMemoryHeap 对象。 | 已注释 | — |
| [0x30b90](0x30b90.c) | `android::HeapCache::HeapCache` | 构造 HeapCache 对象。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x30b98](0x30b98.c) | `android::HeapCache::HeapCache` | 构造 HeapCache 对象。 | 已注释 | — |
| [0x30c10](0x30c10.c) | `android::HeapCache::~HeapCache` | 析构 HeapCache 对象。 | 已注释 | — |
| [0x30c18](0x30c18.c) | `android::HeapCache::~HeapCache` | 析构 HeapCache 对象。 | 已注释 | — |
| [0x30c2a](0x30c2a.c) | `android::HeapCache::~HeapCache` | 析构 HeapCache 对象。 | 已注释 | — |
| [0x30c3e](0x30c3e.c) | `android::HeapCache::~HeapCache` | 析构 HeapCache 对象。 | 已注释 | — |
| [0x30c50](0x30c50.c) | `android::HeapCache::~HeapCache` | 析构 HeapCache 对象。 | 已注释 | — |
| [0x30c58](0x30c58.c) | `android::HeapCache::dump_heaps` | 实现 dump\_heaps：输出日志或调试信息；调用 android::HeapCache::dump\_heaps、Mutex::lock、\_\_android\_log\_print、Mutex::Autolock::\~Autolock，使用字符串 "IMemory"，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30ccc](0x30ccc.c) | `android::IMemory::size` | 实现 size：检查条件或比较数据并返回判断结果；调用 android::IMemory::size、sp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30cea](0x30cea.c) | `android::IMemory::offset` | 实现 offset：处理相关业务逻辑；调用 android::IMemory::offset、sp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30d78](0x30d78.c) | `android::BpMemory::~BpMemory` | 析构 BpMemory 对象。 | 已注释 | — |
| [0x30d80](0x30d80.c) | `android::BpMemory::~BpMemory` | 析构 BpMemory 对象。 | 已注释 | — |
| [0x30d88](0x30d88.c) | `android::BpMemory::~BpMemory` | 析构 BpMemory 对象。 | 已注释 | — |
| [0x30d9a](0x30d9a.c) | `android::BpMemory::~BpMemory` | 析构 BpMemory 对象。 | 已注释 | — |
| [0x30da2](0x30da2.c) | `android::BpMemory::~BpMemory` | 析构 BpMemory 对象。 | 已注释 | — |
| [0x30db6](0x30db6.c) | `android::BpMemory::~BpMemory` | 析构 BpMemory 对象。 | 已注释 | — |
| [0x30dc8](0x30dc8.c) | `android::BpMemory::~BpMemory` | 析构 BpMemory 对象。 | 已注释 | — |
| [0x30dd0](0x30dd0.c) | `android::IMemory::pointer` | 实现 pointer：处理相关业务逻辑；调用 android::IMemory::pointer、sp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30e0e](0x30e0e.c) | `android::BpInterface<android::IMemory>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x30e4c](0x30e4c.c) | `android::BpMemory::BpMemory` | 构造 BpMemory 对象。 | 已注释 | — |
| [0x30ea8](0x30ea8.c) | `android::BpMemory::BpMemory` | 构造 BpMemory 对象。 | 已注释 | — |
| [0x30ed0](0x30ed0.c) | `android::BpInterface<android::IMemory>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x30f24](0x30f24.c) | `android::BnMemory::onTransact` | BnMemory：处理 Transact 事件。 | 已注释 | — |
| [0x30fa6](0x30fa6.c) | `android::BnMemory::onTransact` | BnMemory：处理 Transact 事件。 | 已注释 | — |
| [0x30fb0](0x30fb0.c) | `android::IMemory::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 android::IMemory::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31078](0x31078.c) | `android::BpInterface<android::IMemoryHeap>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x310b8](0x310b8.c) | `android::BpMemoryHeap::BpMemoryHeap` | 构造 BpMemoryHeap 对象。 | 已注释 | — |
| [0x31128](0x31128.c) | `android::IMemoryHeap::asInterface` | 实现 asInterface：处理相关业务逻辑；调用 android::IMemoryHeap::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x311e4](0x311e4.c) | `android::BpMemory::getMemory` | BpMemory：读取 Memory。 | 已注释 | — |
| [0x312d0](0x312d0.c) | `android::BpMemoryHeap::BpMemoryHeap` | 构造 BpMemoryHeap 对象。 | 已注释 | — |
| [0x3130c](0x3130c.c) | `android::BpInterface<android::IMemoryHeap>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x31360](0x31360.c) | `android::sp<android::BpMemoryHeap>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x3137a](0x3137a.c) | `android::sp<android::IBinder_const>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x31394](0x31394.c) | `android::BpMemoryHeap::assertReallyMapped` | 实现 assertReallyMapped：处理异常、断言或终止执行流程；调用 android::BpMemoryHeap::assertReallyMapped、Parcel::Parcel、IMemoryHeap::getInterfaceDescriptor、Parcel::writeInterfaceToken、Parcel::readFileDescriptor，使用字符串 "IMemory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3154c](0x3154c.c) | `android::wp<android::IBinder>::wp` | 构造 wp 对象。 | 已注释 | — |
| [0x3156e](0x3156e.c) | `android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::~key_value_pair_t` | 析构 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x31582](0x31582.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31598](0x31598.c) | `android::wp<android::IBinder>::wp` | 构造 wp 对象。 | 已注释 | — |
| [0x315b0](0x315b0.c) | `android::KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::indexOfKey` | 实现 indexOfKey：处理相关业务逻辑；调用 wp、android::SortedVectorImpl::indexOf、key\_value\_pair\_t。 | 已确认（静态）、重点复核 | — |
| [0x315e4](0x315e4.c) | `android::HeapCache::free_heap` | 实现 free\_heap：清理、释放相关资源或注销对象；调用 android::HeapCache::free\_heap、Mutex::lock、indexOfKey、\_\_android\_log\_print、android::VectorImpl::editItemLocation，使用字符串 "IMemory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31678](0x31678.c) | `android::HeapCache::binderDied` | 将调用转交给 free\_heap。 | 已注释 | — |
| [0x3167c](0x3167c.c) | `android::HeapCache::free_heap` | 实现 free\_heap：清理、释放相关资源或注销对象；调用 android::HeapCache::free\_heap、wp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31770](0x31770.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 析构 BpMemoryHeap 对象。 | 已注释 | — |
| [0x31778](0x31778.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 析构 BpMemoryHeap 对象。 | 已注释 | — |
| [0x31780](0x31780.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 析构 BpMemoryHeap 对象。 | 已注释 | — |
| [0x31792](0x31792.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 析构 BpMemoryHeap 对象。 | 已注释 | — |
| [0x3179a](0x3179a.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 析构 BpMemoryHeap 对象。 | 已注释 | — |
| [0x317ae](0x317ae.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 析构 BpMemoryHeap 对象。 | 已注释 | — |
| [0x317c0](0x317c0.c) | `android::BpMemoryHeap::~BpMemoryHeap` | 析构 BpMemoryHeap 对象。 | 已注释 | — |
| [0x317c8](0x317c8.c) | `android::HeapCache::get_heap` | HeapCache：读取 heap。 | 已注释 | — |
| [0x31860](0x31860.c) | `android::IMemory::fastPointer` | 实现 fastPointer：处理相关业务逻辑；调用 android::IMemory::fastPointer、HeapCache::get\_heap、sp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x318a0](0x318a0.c) | `android::HeapCache::find_heap` | HeapCache：查找 heap。 | 已注释 | — |
| [0x319a4](0x319a4.c) | `android::BpMemoryHeap::assertMapped` | 实现 assertMapped：处理异常、断言或终止执行流程；调用 android::BpMemoryHeap::assertMapped、IInterface::asBinder、HeapCache::find\_heap、android::RefBase::incStrong、sp，操作全局量 DAT\_000488d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31a74](0x31a74.c) | `android::BpMemoryHeap::getHeapID` | BpMemoryHeap：读取 HeapID。 | 已注释 | — |
| [0x31a80](0x31a80.c) | `android::BpMemoryHeap::getBase` | BpMemoryHeap：读取 Base。 | 已注释 | — |
| [0x31a8c](0x31a8c.c) | `android::BpMemoryHeap::getSize` | BpMemoryHeap：读取 尺寸。 | 已注释 | — |
| [0x31a98](0x31a98.c) | `android::BpMemoryHeap::getFlags` | BpMemoryHeap：读取 Flags。 | 已注释 | — |
| [0x31aa4](0x31aa4.c) | `android::BpMemoryHeap::getOffset` | BpMemoryHeap：读取 Offset。 | 已注释 | — |
| [0x31ab0](0x31ab0.c) | `android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::key_value_pair_t` | 构造 key\_value\_pair\_t 对象。 | 已注释 | — |
| [0x31ada](0x31ada.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31afc](0x31afc.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31b22](0x31b22.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31b3c](0x31b3c.c) | `android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 key\_value\_pair\_t，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31b58](0x31b58.c) | `FUN_00031b58` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00027d58。 | 已确认（静态）、重点复核 | — |
| [0x31b64](0x31b64.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
