// 功能：实现 pthread_condattr_setpshared：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：pthread_condattr_setpshared
// 地址：0x420fbd38
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_condattr_setpshared(pthread_condattr_t *__attr,int __pshared)

{
  int iVar1;

  if ((uint)__pshared < 2) {
    iVar1 = 0;
    __attr->__align = __pshared | __attr->__align & 0xfffffffeU;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
