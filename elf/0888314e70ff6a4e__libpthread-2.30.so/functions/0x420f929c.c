// 功能：实现 pthread_mutexattr_setpshared：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x80000000，返回处理结果。
// 名称：pthread_mutexattr_setpshared
// 地址：0x420f929c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_setpshared(pthread_mutexattr_t *__attr,int __pshared)

{
  if (__pshared == 0) {
    __attr->__align = __attr->__align & 0x7fffffff;
    return 0;
  }
  if (__pshared == 1) {
    __attr->__align = __attr->__align | 0x80000000;
    return 0;
  }
  return 0x16;
}
