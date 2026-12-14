// 功能：实现 pthread_rwlockattr_setkind_np：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：pthread_rwlockattr_setkind_np
// 地址：0x420fa8b4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlockattr_setkind_np(pthread_rwlockattr_t *__attr,int __pref)

{
  int iVar1;

  if ((uint)__pref < 3) {
    __attr->__align = __pref;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
