// 功能：获取互斥锁 并返回调用结果。
// 名称：__pthread_mutex_lock
// 地址：0x41bb0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}
