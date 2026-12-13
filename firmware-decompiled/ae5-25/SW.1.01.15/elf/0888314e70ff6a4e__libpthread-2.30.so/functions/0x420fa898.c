// 功能：功能未能确认。
// 名称：pthread_rwlockattr_getpshared
// 地址：0x420fa898
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlockattr_getpshared(pthread_rwlockattr_t *__attr,int *__pshared)

{
  *__pshared = *(int *)(__attr->__size + 4);
  return 0;
}
