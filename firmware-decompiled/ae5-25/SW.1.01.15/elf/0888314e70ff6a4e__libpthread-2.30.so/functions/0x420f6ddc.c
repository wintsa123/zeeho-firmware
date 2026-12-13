// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：pthread_self
// 地址：0x420f6ddc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return iVar1 - 0x4c0;
}
