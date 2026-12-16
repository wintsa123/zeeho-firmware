// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_00057c60、FUN_00038c60、FUN_000351b8、FUN_00049488，使用字符串 "Internal error removing splay node = %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039c60
// 地址：0x39c60
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00039c60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int extraout_r2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  int local_30;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x70);
  if (iVar5 != 0) {
    FUN_00049440(&local_30);
    iVar2 = FUN_00057c60(param_3,param_4,1000,0);
    iVar2 = local_30 + iVar2;
    local_30 = iVar2;
    FUN_00057c60(param_3,param_4,1000,0);
    local_2c = extraout_r2 * 1000 + local_2c;
    if (999999 < local_2c) {
      local_30 = iVar2 + 1;
      local_2c = local_2c + -1000000;
    }
    FUN_00038c60(param_1,param_5);
    iVar2 = param_5 * 0x18;
    *(int *)(param_1 + iVar2 + 0x914) = local_30;
    *(int *)(param_1 + iVar2 + 0x914 + 4) = local_2c;
    iVar4 = param_1 + iVar2 + 0x908;
    *(int *)(param_1 + iVar2 + 0x91c) = param_5;
    iVar2 = FUN_000351b8(param_1 + 0x8f8);
    piVar7 = (int *)0x0;
    if ((iVar2 != 0) && (piVar7 = *(int **)(param_1 + 0x8f8), piVar7 != (int *)0x0)) {
      piVar6 = (int *)0x0;
      piVar8 = piVar7;
      do {
        uVar9 = FUN_00049488(*(undefined4 *)(*piVar8 + 0xc),*(undefined4 *)(*piVar8 + 0x10),
                             *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10));
        piVar7 = piVar6;
        if ((int)(uint)((int)uVar9 == 0) <= (int)((ulonglong)uVar9 >> 0x20)) break;
        piVar1 = piVar8 + 2;
        piVar7 = piVar8;
        piVar6 = piVar8;
        piVar8 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
    }
    FUN_000350fc(param_1 + 0x8f8,piVar7,iVar4,iVar4);
    piVar7 = (int *)(param_1 + 0x8d4);
    if ((*(int *)(param_1 + 0x8d4) != 0) || (*(int *)(param_1 + 0x8d8) != 0)) {
      uVar9 = FUN_00049488(local_30,local_2c,*piVar7,*(undefined4 *)(param_1 + 0x8d8));
      if ((int)(uint)((int)uVar9 == 0) <= (int)((ulonglong)uVar9 >> 0x20)) {
        return;
      }
      iVar2 = FUN_000463dc(*(undefined4 *)(iVar5 + 0x6c),param_1 + 0x8dc,iVar5 + 0x6c);
      if (iVar2 != 0) {
        FUN_00020e30(param_1,"Internal error removing splay node = %d",iVar2);
      }
    }
    uVar3 = *(undefined4 *)(iVar5 + 0x6c);
    *piVar7 = local_30;
    *(int *)(param_1 + 0x8d8) = local_2c;
    *(int *)(param_1 + 0x8f4) = param_1;
    uVar3 = FUN_000462d4(*piVar7,*(undefined4 *)(param_1 + 0x8d8),uVar3,param_1 + 0x8dc);
    *(undefined4 *)(iVar5 + 0x6c) = uVar3;
  }
  return;
}
