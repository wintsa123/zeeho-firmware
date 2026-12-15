// 功能：QInternal：注销 Callback。
// 名称：unregisterCallback
// 地址：0x414da0d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternal::unregisterCallback(QInternal::Callback, bool (*)(void**)) */

undefined4 QInternal::unregisterCallback(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 local_c;

  if (param_1 == 0) {
    local_c = param_2;
    piVar1 = (int *)FUN_414d9afc();
    FUN_414da414();
    iVar3 = *piVar1;
    iVar3 = FUN_414da108(*(int *)(iVar3 + 0xc) + iVar3,&local_c,extraout_r2,iVar3,param_1);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
