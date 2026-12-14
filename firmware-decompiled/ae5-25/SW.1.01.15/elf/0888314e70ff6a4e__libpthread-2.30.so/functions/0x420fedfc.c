// 功能：实现 pthread_mutexattr_setrobust：处理相关业务逻辑；根据条件分支处理，使用常量 0xbfffffff、0x40000000，返回处理结果。
// 名称：pthread_mutexattr_setrobust
// 地址：0x420fedfc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_setrobust(pthread_mutexattr_t *__attr,int __robustness)

{
  if (__robustness == 0) {
    __attr->__align = __attr->__align & 0xbfffffff;
    return 0;
  }
  if (__robustness == 1) {
    __attr->__align = __attr->__align | 0x40000000;
    return 0;
  }
  return 0x16;
}
