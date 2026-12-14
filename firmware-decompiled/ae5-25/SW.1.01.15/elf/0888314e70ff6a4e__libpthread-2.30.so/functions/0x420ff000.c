// 功能：实现 pthread_mutexattr_getprotocol：处理相关业务逻辑；返回处理结果。
// 名称：pthread_mutexattr_getprotocol
// 地址：0x420ff000
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_getprotocol(pthread_mutexattr_t *__attr,int *__protocol)

{
  *__protocol = (__attr->__align & 0x3fffffffU) >> 0x1c;
  return 0;
}
