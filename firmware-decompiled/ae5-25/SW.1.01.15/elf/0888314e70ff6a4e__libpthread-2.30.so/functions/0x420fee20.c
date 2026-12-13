// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：pthread_mutex_consistent
// 地址：0x420fee20
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_consistent(pthread_mutex_t *__mutex)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__mutex->__data).__kind << 0x1b < 0) && ((__mutex->__data).__owner == 0x7fffffff)) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (__mutex->__data).__owner = *(int *)(iVar1 + -0x458);
    return 0;
  }
  return 0x16;
}
