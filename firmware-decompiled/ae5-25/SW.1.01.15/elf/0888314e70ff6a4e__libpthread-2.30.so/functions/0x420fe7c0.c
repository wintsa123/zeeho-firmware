// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_420fe7c0
// 地址：0x420fe7c0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_420fe7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar5;

  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30();
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar5 = param_4;
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(param_1,param_2,param_3,param_4,uVar5);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}
