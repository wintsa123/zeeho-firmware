// 功能：析构 Semaphore 对象。
// 名称：~Semaphore
// 地址：0x319946
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Semaphore::~Semaphore() */

Semaphore * __thiscall Aws::Utils::Threading::Semaphore::~Semaphore(Semaphore *this)

{
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x20));
  return this;
}
