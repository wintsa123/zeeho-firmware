// 功能：功能未能确认。
// 名称：pthread_equal
// 地址：0x420f6de8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_equal(pthread_t __thread1,pthread_t __thread2)

{
  return (uint)(__thread1 == __thread2);
}
