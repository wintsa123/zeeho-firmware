// 功能：构造 LogSynchronizationData 对象。
// 名称：LogSynchronizationData
// 地址：0x3ad55e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData::LogSynchronizationData() */

LogSynchronizationData * __thiscall
Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData::LogSynchronizationData
          (LogSynchronizationData *this)

{
  std::mutex::mutex((mutex *)this);
  std::condition_variable::condition_variable((condition_variable *)(this + 0x18));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x48));
  this[0x54] = (LogSynchronizationData)0x0;
  this[0x55] = (LogSynchronizationData)0x0;
  return this;
}
