// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：FUN_0005ed7c
// 地址：0x5ed7c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int FUN_0005ed7c(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;

  iVar2 = *param_2 * 0xffff + param_2[1];
  __aeabi_uidivmod(iVar2,*(undefined4 *)(param_1 + 4));
  piVar1 = (int *)FUN_0005ed1c(param_1,extraout_r1,param_2,iVar2);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *piVar1;
}
