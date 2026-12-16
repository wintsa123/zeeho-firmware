// 功能：实现 pthread_barrierattr_setpshared：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：pthread_barrierattr_setpshared
// 地址：0x420fc0a0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_barrierattr_setpshared(pthread_barrierattr_t *__attr,int __pshared)

{
  int iVar1;

  if ((uint)__pshared < 2) {
    __attr->__align = __pshared;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
