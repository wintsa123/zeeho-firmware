// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f95c、FUN_000113d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010202
// 地址：0x10202
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00010202(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar6;
  uint *puVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint local_48;
  uint local_40;

  if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
    uVar2 = 0;
  }
  else {
    iVar11 = *(int *)(param_2 + 0x10) + -1;
    puVar13 = (uint *)(param_2 + 0x14);
    puVar12 = (uint *)(param_1 + 0x14);
    puVar15 = puVar12 + iVar11;
    uVar2 = FUN_0002f95c(puVar12[iVar11],puVar13[iVar11] + 1);
    puVar14 = puVar13 + iVar11;
    if (uVar2 != 0) {
      local_48 = 0;
      local_40 = 0;
      puVar3 = puVar12;
      puVar5 = puVar13;
      do {
        puVar6 = puVar5 + 1;
        lVar1 = (ulonglong)*puVar5 * (ulonglong)uVar2 + (ulonglong)local_48;
        uVar7 = (uint)lVar1;
        local_48 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar8 = *puVar3 - uVar7;
        uVar9 = uVar8 - local_40;
        local_40 = -(uint)(uVar8 < local_40) - (uint)(*puVar3 < uVar7) & 1;
        *puVar3 = uVar9;
        puVar3 = puVar3 + 1;
        puVar5 = puVar6;
      } while (puVar6 <= puVar14);
      if (puVar12[iVar11] == 0) {
        while ((puVar15 = puVar15 + -1, puVar12 < puVar15 && (*puVar15 == 0))) {
          iVar11 = iVar11 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar11;
      }
    }
    iVar4 = FUN_000113d6(param_1,param_2);
    if (-1 < iVar4) {
      uVar2 = uVar2 + 1;
      uVar7 = 0;
      puVar15 = puVar12;
      do {
        puVar3 = puVar13 + 1;
        uVar8 = *puVar13;
        uVar10 = *puVar15;
        uVar9 = uVar10 - uVar8;
        *puVar15 = uVar9 - uVar7;
        uVar7 = -(uint)(uVar9 < uVar7) - (uint)(uVar10 < uVar8) & 1;
        puVar13 = puVar3;
        puVar15 = puVar15 + 1;
      } while (puVar3 <= puVar14);
      puVar13 = puVar12 + iVar11;
      if (puVar12[iVar11] == 0) {
        while ((puVar13 = puVar13 + -1, puVar12 < puVar13 && (*puVar13 == 0))) {
          iVar11 = iVar11 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar11;
      }
    }
  }
  return uVar2;
}
