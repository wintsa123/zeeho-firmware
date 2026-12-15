// 功能：构造 AccSemaphore 对象。
// 名称：AccSemaphore
// 地址：0x11cec
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccSemaphore::AccSemaphore(int) */

AccSemaphore * __thiscall service_utils::AccSemaphore::AccSemaphore(AccSemaphore *this,int param_1)

{
  sem_init((sem_t *)this,0,param_1);
  return this;
}
