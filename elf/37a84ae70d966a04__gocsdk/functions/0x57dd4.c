// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00092f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00057dd4
// 地址：0x57dd4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00057dd4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_34;
  int local_30;

  iVar6 = 0;
  local_30 = 0;
  local_34 = 8;
  while( true ) {
    iVar6 = iVar6 + 1;
    iVar1 = (local_34 + local_30) * 4;
    puVar8 = (undefined4 *)(param_1 + iVar1 + 4);
    puVar2 = (undefined4 *)(param_1 + iVar1 + 0x20);
    puVar3 = (undefined4 *)(param_1 + iVar1 + 0x24);
    uVar9 = *puVar8;
    uVar4 = *(undefined4 *)(param_1 + iVar1);
    *(undefined4 *)(param_1 + iVar1) = *puVar2;
    *puVar8 = *puVar3;
    *puVar2 = uVar4;
    *puVar3 = uVar9;
    if (iVar6 == 4) break;
    local_30 = (&DAT_00092f40)[iVar6];
    puVar2 = (undefined4 *)(param_1 + (local_30 + 0x19) * 4);
    piVar5 = &DAT_00092f40;
    do {
      uVar4 = puVar2[-0x18];
      uVar9 = puVar2[-0x19];
      iVar1 = (*piVar5 + iVar6 * 2) * 4;
      puVar10 = (undefined4 *)(param_1 + iVar1 + 4);
      uVar7 = *puVar10;
      puVar8 = (undefined4 *)(param_1 + iVar1 + 0x40);
      puVar2[-0x19] = *(undefined4 *)(param_1 + iVar1);
      puVar3 = (undefined4 *)(param_1 + iVar1 + 0x44);
      puVar2[-0x18] = uVar7;
      *(undefined4 *)(param_1 + iVar1) = uVar9;
      *puVar10 = uVar4;
      puVar11 = (undefined4 *)(param_1 + iVar1 + 0x24);
      uVar7 = *puVar3;
      puVar10 = (undefined4 *)(param_1 + iVar1 + 0x20);
      uVar9 = puVar2[-0x11];
      puVar2[-0x11] = *puVar8;
      uVar4 = puVar2[-0x10];
      puVar2[-0x10] = uVar7;
      *puVar8 = uVar9;
      *puVar3 = uVar4;
      puVar3 = (undefined4 *)(param_1 + iVar1 + 0x60);
      uVar4 = *puVar10;
      puVar8 = (undefined4 *)(param_1 + iVar1 + 100);
      uVar7 = puVar2[-8];
      uVar9 = puVar2[-9];
      puVar2[-8] = *puVar11;
      puVar2[-9] = uVar4;
      *puVar10 = uVar9;
      *puVar11 = uVar7;
      uVar4 = *puVar8;
      uVar7 = puVar2[-1];
      uVar9 = *puVar2;
      puVar2[-1] = *puVar3;
      puVar10 = puVar2 + 2;
      *puVar2 = uVar4;
      *puVar3 = uVar7;
      *puVar8 = uVar9;
      puVar2 = puVar10;
      piVar5 = piVar5 + 1;
    } while (puVar10 != (undefined4 *)(param_1 + (local_34 + 0x13 + local_30) * 4));
    local_34 = local_34 + 2;
  }
  return;
}
