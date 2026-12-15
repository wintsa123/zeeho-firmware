// 功能：析构 Semaphore 对象。
// 名称：~Semaphore
// 地址：0x1c760
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* Semaphore::~Semaphore() */

Semaphore * __thiscall Semaphore::~Semaphore(Semaphore *this)

{
  sem_destroy((sem_t *)this);
  return this;
}
