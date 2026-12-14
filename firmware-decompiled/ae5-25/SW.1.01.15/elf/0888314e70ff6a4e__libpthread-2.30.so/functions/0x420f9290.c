// 功能：实现 pthread_mutexattr_getpshared：处理相关业务逻辑；返回处理结果。
// 名称：pthread_mutexattr_getpshared
// 地址：0x420f9290
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_getpshared(pthread_mutexattr_t *__attr,int *__pshared)

{
  *__pshared = (uint)__attr->__align >> 0x1f;
  return 0;
}
