// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、FUN_41502a72、FUN_41502830，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41502a82
// 地址：0x41502a82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41502a82(int param_1,int param_2)

{
  int iVar1;
  uint **ppuVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *local_2c [2];

  if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
    iVar1 = 0;
  }
  else {
    iVar9 = *(int *)(param_2 + 0x10) + -1;
    puVar11 = (uint *)(param_2 + 0x14);
    puVar10 = (uint *)(param_1 + 0x14);
    uVar4 = puVar11[iVar9];
    uVar12 = puVar10[iVar9];
    puVar7 = puVar11 + iVar9;
    puVar8 = puVar10 + iVar9;
    local_2c[0] = puVar10;
    iVar1 = __aeabi_uidiv(uVar12,uVar4 + 1);
    if (uVar4 + 1 <= uVar12) {
      ppuVar2 = local_2c;
      puVar13 = puVar11;
      do {
        puVar13 = puVar13 + 1;
        ppuVar2 = (uint **)FUN_41502a72(ppuVar2);
      } while (puVar13 <= puVar7);
      if (puVar10[iVar9] == 0) {
        while ((puVar8 = puVar8 + -1, puVar10 < puVar8 && (*puVar8 == 0))) {
          iVar9 = iVar9 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar9;
        local_2c[0] = puVar10;
      }
    }
    iVar3 = FUN_41502830(param_1,param_2);
    if (-1 < iVar3) {
      iVar1 = iVar1 + 1;
      ppuVar2 = local_2c;
      iVar3 = 0;
      local_2c[0] = puVar10;
      do {
        puVar8 = puVar11 + 1;
        iVar6 = (iVar3 + (*local_2c[0] & 0xffff)) - (*puVar11 & 0xffff);
        iVar5 = ((*local_2c[0] >> 0x10) - (*puVar11 >> 0x10)) + (iVar6 >> 0x10);
        iVar3 = iVar5 >> 0x10;
        ppuVar2 = (uint **)FUN_41502a72(ppuVar2,iVar5,iVar6);
        puVar11 = puVar8;
      } while (puVar8 <= puVar7);
      puVar11 = puVar10 + iVar9;
      if (puVar10[iVar9] == 0) {
        while ((puVar11 = puVar11 + -1, puVar10 < puVar11 && (*puVar11 == 0))) {
          iVar9 = iVar9 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar9;
      }
    }
  }
  return iVar1;
}
