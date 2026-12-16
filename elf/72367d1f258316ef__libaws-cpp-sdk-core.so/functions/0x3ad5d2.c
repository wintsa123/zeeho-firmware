// 功能：析构 LogSynchronizationData 对象。
// 名称：~LogSynchronizationData
// 地址：0x3ad5d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData::~LogSynchronizationData() */

LogSynchronizationData * __thiscall
Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData::~LogSynchronizationData
          (LogSynchronizationData *this)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x48));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x18));
  return this;
}
