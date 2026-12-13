// 功能：功能未能确认。
// 名称：pthread_attr_setschedpolicy
// 地址：0x420f7130
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
  int iVar1;

  if ((uint)__policy < 3) {
    iVar1 = 0;
    *(int *)((int)__attr + 4) = __policy;
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 0x40;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
