// 功能：实现 pthread_mutexattr_init：初始化、分配或创建对象并建立所需关联；返回处理结果。
// 名称：pthread_mutexattr_init
// 地址：0x420f9280
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_init(pthread_mutexattr_t *__attr)

{
  __attr->__align = 0;
  return 0;
}
