// 功能：实现 pthread_mutexattr_getrobust_np：处理相关业务逻辑；返回处理结果。
// 名称：pthread_mutexattr_getrobust_np
// 地址：0x420fedf0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_getrobust_np(pthread_mutexattr_t *__attr,int *__robustness)

{
  *__robustness = (__attr->__align & 0x7fffffffU) >> 0x1e;
  return 0;
}
