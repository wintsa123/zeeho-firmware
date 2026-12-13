// 功能：功能未能确认；可见调用方 mnt_guess_system_root。
// 名称：FUN_0003fe50
// 地址：0x3fe50
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fe50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0003eff4(param_1,param_2,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0003fde4(iVar1,param_3,param_4);
    FUN_0003d334(iVar1);
  }
  return uVar2;
}
