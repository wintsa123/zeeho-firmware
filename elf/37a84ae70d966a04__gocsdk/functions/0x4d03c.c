// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_0005e5dc、FUN_000525e8、FUN_0005e0cc，操作全局量 LAB_0004d1bc、DAT_00002ee4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d03c
// 地址：0x4d03c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004d03c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int local_44;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_000525e0(param_1 + 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_44 = 0;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
    iVar1 = 0;
    for (; iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))(), local_44 < iVar2;
        local_44 = local_44 + 1) {
      iVar2 = iVar1;
      while( true ) {
        iVar9 = iVar2 - iVar1;
        iVar8 = FUN_0005e5dc(param_2);
        if (iVar8 <= iVar9) break;
        uVar3 = FUN_000525e8(param_1 + 4,iVar2);
        puVar4 = (undefined4 *)FUN_0005e0cc(param_2,iVar9);
        uVar10 = *puVar4;
        uVar5 = FUN_0005e5f4(param_2);
        puVar6 = (undefined1 *)FUN_000599f4(uVar3,uVar10,uVar5);
        if (puVar6 != (undefined1 *)0x0) {
          if (puVar6 == (undefined1 *)0x2ee3) {
            uVar3 = 0xfffffffb;
            goto LAB_0004d1bc;
          }
          if ((int)puVar6 < 0x2ee4) {
            if (puVar6 == (undefined1 *)0x2ee1) {
              uVar3 = 0xfffffffc;
              goto LAB_0004d1bc;
            }
          }
          else {
            if (puVar6 == &DAT_00002ee4) {
              uVar3 = 0xfffffffa;
              goto LAB_0004d1bc;
            }
            if (puVar6 == &DAT_00002f44) {
              uVar3 = 0xfffffff3;
              goto LAB_0004d1bc;
            }
          }
          uVar3 = 0xffffffff;
          goto LAB_0004d1bc;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x3c);
        iVar2 = iVar2 + 1;
        puVar4 = (undefined4 *)FUN_0005e0cc(param_2,iVar9);
        uVar3 = *puVar4;
        piVar7 = (int *)FUN_0005e0cc(param_2,iVar9);
        iVar9 = *piVar7;
        iVar8 = FUN_0005e5f4(param_2);
        FUN_0004cdbc(param_1 + 0x38,uVar5,uVar3,iVar9 + iVar8 * 2,0);
      }
      iVar1 = iVar2;
    }
    iVar8 = *(int *)(param_1 + 0x50);
    FUN_00073d24(auStack_30,iVar8);
    iVar1 = *(int *)(iVar8 + 0x28);
    iVar2 = *(int *)(iVar8 + 0x24);
    if (iVar2 == (*(int *)(iVar8 + 0x2c) - iVar1 >> 2) * -0x55555555) {
      uVar3 = 0;
      FUN_00073d40(auStack_30);
      FUN_0004c638(param_1);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x38);
      iVar11 = *(int *)(iVar8 + 0x1c) + 1;
      iVar9 = *(int *)(iVar8 + 0x1c) * 0xc;
      iVar12 = iVar1 + iVar9;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + iVar9);
      *(undefined4 *)(iVar1 + iVar9) = uVar3;
      uVar3 = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar12 + 4);
      *(undefined4 *)(iVar12 + 4) = uVar3;
      uVar3 = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar12 + 8);
      *(undefined4 *)(iVar12 + 8) = uVar3;
      *(int *)(iVar8 + 0x1c) = iVar11;
      *(int *)(iVar8 + 0x24) = iVar2 + 1;
      if (iVar11 == (*(int *)(iVar8 + 0x2c) - *(int *)(iVar8 + 0x28) >> 2) * -0x55555555) {
        *(undefined4 *)(iVar8 + 0x1c) = 0;
      }
      uVar3 = 0;
      FUN_00073d40(auStack_30);
    }
  }
LAB_0004d1bc:
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
