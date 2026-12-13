// 功能：析构 Semaphore 对象。
// 名称：~Semaphore
// 地址：0x5815c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* Semaphore::~Semaphore() */

Semaphore * __thiscall Semaphore::~Semaphore(Semaphore *this)

{
  sem_destroy((sem_t *)this);
  return this;
}
