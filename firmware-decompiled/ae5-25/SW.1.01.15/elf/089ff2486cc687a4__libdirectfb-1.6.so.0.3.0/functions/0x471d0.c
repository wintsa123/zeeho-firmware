// 功能：调用 pthread_mutex_lock 获取互斥锁。
// 名称：dfb_font_manager_lock
// 地址：0x471d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_manager_lock(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  return 0;
}
