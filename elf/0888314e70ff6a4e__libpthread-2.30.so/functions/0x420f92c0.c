// 功能：实现 pthread_mutexattr_gettype：处理相关业务逻辑；使用常量 0xf000dff，返回处理结果。
// 名称：pthread_mutexattr_gettype
// 地址：0x420f92c0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_gettype(pthread_mutexattr_t *__attr,int *__kind)

{
  *__kind = __attr->__align & 0xf000dff;
  return 0;
}
