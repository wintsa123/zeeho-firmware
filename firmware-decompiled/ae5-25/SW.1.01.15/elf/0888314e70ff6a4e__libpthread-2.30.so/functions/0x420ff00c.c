// 功能：功能未能确认。
// 名称：pthread_mutexattr_setprotocol
// 地址：0x420ff00c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_setprotocol(pthread_mutexattr_t *__attr,int __protocol)

{
  int iVar1;

  if ((uint)__protocol < 3) {
    iVar1 = 0;
    __attr->__align = __attr->__align & 0xcfffffffU | __protocol << 0x1c;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
