// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：pthread_spin_unlock
// 地址：0x420fbe30
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_spin_unlock(pthread_spinlock_t *__lock)

{
  DataMemoryBarrier(0x1b);
  *__lock = 0;
  return 0;
}
