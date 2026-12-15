// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f034、FUN_0002fb48、FUN_0002eb40、FUN_0002e6fc、FUN_0002e9bc，根据条件分支处理，包含循环遍历，反编译提示：通过 *piVar4 + 0xc 处的函数指针间接调用。
// 名称：FUN_000352ec
// 地址：0x352ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000352ec(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;

  if (param_3 == (int *)0x0) {
    param_3 = (int *)FUN_0002f034(*param_1,param_4);
  }
  bVar1 = false;
  iVar2 = FUN_0002fb48(param_3);
  uVar6 = 0;
  do {
    if (iVar2 == 0) break;
    iVar3 = FUN_0002eb40(*(undefined4 *)(iVar2 + 8));
    if ((iVar3 != 0) && (iVar3 = FUN_0002e6fc(*(undefined4 *)(iVar2 + 8)), iVar3 == 0)) {
      bVar1 = true;
      uVar5 = FUN_0002e9bc(*(undefined4 *)(iVar2 + 8));
      uVar6 = uVar6 | uVar5;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while (iVar2 != *param_3);
  piVar4 = (int *)*param_2;
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x00035328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0xc))(piVar4,param_4,uVar6);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003534c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x10))(piVar4,param_4);
  return;
}
