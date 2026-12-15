// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：FUN_420306d8
// 地址：0x420306d8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420306d8(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_420494d0);
  return;
}
