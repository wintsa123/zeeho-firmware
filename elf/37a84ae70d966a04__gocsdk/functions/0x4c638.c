// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_00073d40、FUN_00087bc0、FUN_000525e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004c638
// 地址：0x4c638
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004c638(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_4c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,*(undefined4 *)(param_1 + 0x24));
  iVar1 = FUN_000525e0(param_1 + 4);
  if (iVar1 != 0) {
    while( true ) {
      iVar5 = *(int *)(param_1 + 0x50);
      FUN_00073d24(auStack_30,iVar5);
      iVar1 = *(int *)(iVar5 + 0x24);
      if (iVar1 == 0) break;
      iVar3 = *(int *)(iVar5 + 0x28);
      uVar7 = *(undefined4 *)(param_1 + 0x44);
      iVar6 = *(int *)(iVar5 + 0x20) + 1;
      iVar4 = *(int *)(iVar5 + 0x20) * 0xc;
      iVar2 = iVar3 + iVar4;
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar3 + iVar4);
      *(undefined4 *)(iVar3 + iVar4) = uVar7;
      uVar7 = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 4) = uVar7;
      uVar7 = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar2 + 8) = uVar7;
      *(int *)(iVar5 + 0x20) = iVar6;
      if (iVar6 == (*(int *)(iVar5 + 0x2c) - *(int *)(iVar5 + 0x28) >> 2) * -0x55555555) {
        *(undefined4 *)(iVar5 + 0x20) = 0;
      }
      *(int *)(iVar5 + 0x24) = iVar1 + -1;
      local_4c = 0;
      iVar3 = 0;
      FUN_00073d40(auStack_30);
      iVar4 = *(int *)(param_1 + 0x48);
      iVar2 = *(int *)(param_1 + 0x44);
      iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))();
      iVar5 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))();
      iVar5 = FUN_00087bc0(iVar4 - iVar2 >> 1,iVar5 * iVar1);
      iVar1 = 0;
      for (; iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))(), local_4c < iVar4;
          local_4c = local_4c + 1) {
        iVar4 = iVar3 << 1;
        for (iVar2 = iVar1; iVar6 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))(),
            iVar2 - iVar1 < iVar6; iVar2 = iVar2 + 1) {
          uVar7 = FUN_000525e8(param_1 + 4,iVar2);
          iVar3 = iVar3 + iVar5;
          iVar6 = *(int *)(param_1 + 0x44) + iVar4;
          iVar4 = iVar4 + iVar5 * 2;
          FUN_00059a40(uVar7,iVar6,iVar5);
        }
        iVar1 = iVar2;
      }
    }
    FUN_00073d40(auStack_30);
  }
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
