// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41502830、FUN_41502866、FUN_41502a72，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41502cb8
// 地址：0x41502cb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41502cb8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int **ppiVar3;
  int iVar4;
  int extraout_r3;
  uint *puVar6;
  uint *puVar5;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int *local_2c [2];

  iVar1 = FUN_41502830();
  bVar12 = -1 < iVar1;
  if (iVar1 == 0) {
    iVar2 = FUN_41502866();
    *(undefined4 *)(iVar2 + 0x10) = 1;
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  else {
    iVar7 = param_2;
    iVar1 = extraout_r3;
    if (bVar12) {
      iVar7 = param_1;
      iVar1 = param_2;
    }
    if (!bVar12) {
      iVar1 = param_1;
    }
    iVar2 = FUN_41502866(*(undefined4 *)(iVar7 + 4));
    iVar10 = *(int *)(iVar7 + 0x10);
    iVar4 = *(int *)(iVar1 + 0x10);
    puVar8 = (uint *)(iVar7 + 0x10);
    iVar11 = 0;
    *(uint *)(iVar2 + 0xc) = (uint)!bVar12;
    puVar9 = (uint *)(iVar1 + 0x14) + iVar4;
    local_2c[0] = (int *)(iVar2 + 0x14);
    ppiVar3 = local_2c;
    puVar5 = (uint *)(iVar1 + 0x14);
    do {
      puVar6 = puVar5 + 1;
      puVar8 = puVar8 + 1;
      iVar11 = (int)(((*puVar8 >> 0x10) - (*puVar5 >> 0x10)) +
                    ((int)((iVar11 + (*puVar8 & 0xffff)) - (*puVar5 & 0xffff)) >> 0x10)) >> 0x10;
      ppiVar3 = (int **)FUN_41502a72(ppiVar3);
      puVar5 = puVar6;
    } while (puVar6 < puVar9);
    iVar4 = ((int)puVar9 + (-0x15 - iVar1) & 0xfffffffcU) + 4;
    if (puVar9 < (uint *)(iVar1 + 0x15)) {
      iVar4 = 4;
    }
    for (puVar8 = (uint *)(iVar4 + iVar7 + 0x14); puVar8 < (uint *)(iVar7 + 0x14 + iVar10 * 4);
        puVar8 = puVar8 + 1) {
      iVar4 = iVar11 + (*puVar8 & 0xffff);
      iVar1 = (iVar4 >> 0x10) + (*puVar8 >> 0x10);
      iVar11 = iVar1 >> 0x10;
      ppiVar3 = (int **)FUN_41502a72(ppiVar3,iVar1,iVar4);
    }
    while (local_2c[0] = local_2c[0] + -1, *local_2c[0] == 0) {
      iVar10 = iVar10 + -1;
    }
    *(int *)(iVar2 + 0x10) = iVar10;
  }
  return iVar2;
}
