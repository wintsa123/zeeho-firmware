// 功能：构造 Semaphore 对象。
// 名称：Semaphore
// 地址：0x5813c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* Semaphore::Semaphore(int) */

Semaphore * __thiscall Semaphore::Semaphore(Semaphore *this,int param_1)

{
  sem_init((sem_t *)this,0,param_1);
  return this;
}
