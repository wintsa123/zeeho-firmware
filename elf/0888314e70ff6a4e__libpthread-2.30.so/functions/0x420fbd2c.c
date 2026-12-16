// 功能：实现 pthread_condattr_getpshared：处理相关业务逻辑；返回处理结果。
// 名称：pthread_condattr_getpshared
// 地址：0x420fbd2c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_condattr_getpshared(pthread_condattr_t *__attr,int *__pshared)

{
  *__pshared = __attr->__align & 1;
  return 0;
}
