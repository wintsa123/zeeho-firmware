// 功能：实现 pthread_rwlockattr_getkind_np：处理相关业务逻辑；返回处理结果。
// 名称：pthread_rwlockattr_getkind_np
// 地址：0x420fa8ac
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlockattr_getkind_np(pthread_rwlockattr_t *__attr,int *__pref)

{
  *__pref = __attr->__align;
  return 0;
}
