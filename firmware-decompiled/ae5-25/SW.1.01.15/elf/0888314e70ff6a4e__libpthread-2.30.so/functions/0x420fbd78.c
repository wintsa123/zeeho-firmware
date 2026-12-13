// 功能：功能未能确认。
// 名称：pthread_spin_init
// 地址：0x420fbd78
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_spin_init(pthread_spinlock_t *__lock,int __pshared)

{
  *__lock = 0;
  return 0;
}
