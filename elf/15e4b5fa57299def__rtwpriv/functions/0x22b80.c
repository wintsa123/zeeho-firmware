// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010f70、FUN_0000d8a4、FUN_00011004，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022b80
// 地址：0x22b80
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00022b80(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;

  iVar7 = param_1;
  if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
    iVar7 = param_2;
    param_2 = param_1;
  }
  iVar1 = FUN_00010f70(*(undefined4 *)(iVar7 + 4));
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = 0;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
  puVar3 = (uint *)(param_2 + 0x10);
  puVar10 = (undefined2 *)(iVar1 + 0x14) + *puVar3 * 2;
  puVar2 = (uint *)(iVar7 + 0x14);
  puVar5 = (undefined2 *)(iVar1 + 0x14);
  do {
    puVar3 = puVar3 + 1;
    puVar8 = puVar2 + 1;
    iVar9 = (*puVar3 & 0xffff) + (*puVar2 & 0xffff) + uVar4;
    uVar4 = ((*puVar3 >> 0x10) + (*puVar2 >> 0x10)) - (iVar9 * 0x8000 >> 0x1f);
    puVar5[1] = (short)uVar4;
    puVar6 = puVar5 + 2;
    *puVar5 = (short)iVar9;
    uVar4 = (uVar4 & 0x1ffff) >> 0x10;
    puVar2 = puVar8;
    puVar5 = puVar6;
  } while (puVar6 < puVar10);
  iVar7 = *(int *)(iVar7 + 0x10);
  iVar9 = *(int *)(param_2 + 0x10);
  for (; puVar6 < puVar10 + (iVar7 - iVar9) * 2; puVar6 = puVar6 + 2) {
    iVar11 = uVar4 + (*puVar8 & 0xffff);
    uVar4 = (*puVar8 >> 0x10) - (iVar11 * 0x8000 >> 0x1f);
    puVar6[1] = (short)uVar4;
    *puVar6 = (short)iVar11;
    uVar4 = uVar4 >> 0x10;
    puVar8 = puVar8 + 1;
  }
  iVar7 = iVar1;
  if (uVar4 != 0) {
    if (*(int *)(iVar1 + 0x10) == *(int *)(iVar1 + 8)) {
      iVar7 = FUN_00010f70(*(int *)(iVar1 + 4) + 1);
      if (iVar7 == 0) {
        return 0;
      }
      FUN_0000d8a4(iVar7 + 0xc,iVar1 + 0xc,(*(int *)(iVar1 + 0x10) + 2) * 4);
      FUN_00011004(iVar1);
    }
    iVar1 = *(int *)(iVar7 + 0x10);
    *(int *)(iVar7 + 0x10) = iVar1 + 1;
    *(undefined4 *)(iVar7 + iVar1 * 4 + 0x14) = 1;
  }
  return iVar7;
}
