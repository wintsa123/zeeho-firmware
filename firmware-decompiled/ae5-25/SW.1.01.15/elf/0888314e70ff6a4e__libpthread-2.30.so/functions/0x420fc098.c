// 功能：实现 pthread_barrierattr_getpshared：处理相关业务逻辑；返回处理结果。
// 名称：pthread_barrierattr_getpshared
// 地址：0x420fc098
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_barrierattr_getpshared(pthread_barrierattr_t *__attr,int *__pshared)

{
  *__pshared = __attr->__align;
  return 0;
}
