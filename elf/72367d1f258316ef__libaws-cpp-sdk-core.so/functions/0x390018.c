// 功能：析构 DefaultLogSystem 对象。
// 名称：~DefaultLogSystem
// 地址：0x390018
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::~DefaultLogSystem() */

DefaultLogSystem * __thiscall
Aws::Utils::Logging::DefaultLogSystem::~DefaultLogSystem(DefaultLogSystem *this)

{
  unique_lock<std::mutex> auStack_28 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_20 [12];
  int local_14 [2];

  *(undefined ***)this = &PTR__DefaultLogSystem_0065e4f8;
  Stop(this);
  std::unique_lock<std::mutex>::unique_lock(auStack_28,(mutex *)(this + 8));
  if (this[0x5d] != (DefaultLogSystem)0x1) {
    local_14[0] = 500;
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<int,void>(adStack_20,local_14)
    ;
    FUN_0039ef54(this + 0x20,auStack_28,adStack_20,this);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_28);
  std::thread::join();
  std::thread::~thread((thread *)(this + 0x60));
  LogSynchronizationData::~LogSynchronizationData((LogSynchronizationData *)(this + 8));
  FormattedLogSystem::~FormattedLogSystem((FormattedLogSystem *)this);
  return this;
}
