// 功能：功能未能确认；可见对 __mprotect、coprocessor_movefromRt 的调用。
// 名称：FUN_420f4fbc
// 地址：0x420f4fbc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_420f4fbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = *(int *)(param_1 + 0x2a8);
  iVar2 = __mprotect(*(int *)(param_1 + 0x2a0) + iVar2,*(int *)(param_1 + 0x2a4) - iVar2,7,iVar2,
                     param_4);
  if (iVar2 == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *puVar1;
}
