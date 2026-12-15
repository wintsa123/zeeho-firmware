// 功能：实现 pthread_spin_init：初始化、分配或创建对象并建立所需关联；返回处理结果。
// 名称：pthread_spin_init
// 地址：0x420fbd78
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_spin_init(pthread_spinlock_t *__lock,int __pshared)

{
  *__lock = 0;
  return 0;
}
