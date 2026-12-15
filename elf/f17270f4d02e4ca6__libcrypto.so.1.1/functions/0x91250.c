// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090cb4、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091250
// 地址：0x91250
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00091250(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar20;
  uint *puVar19;

  iVar8 = param_4[1];
  iVar1 = FUN_00090cb4(param_1,iVar8);
  uVar5 = 0;
  if (iVar1 != 0) {
    iVar11 = *param_1;
    iVar1 = *param_2;
    if (*param_2 == 0) {
      iVar1 = iVar11;
    }
    iVar18 = *param_3;
    if (*param_3 == 0) {
      iVar18 = iVar11;
    }
    if (iVar8 != 0) {
      puVar12 = (uint *)(iVar11 + -4);
      iVar11 = 0;
      iVar17 = 0;
      iVar14 = 0;
      iVar9 = 0;
      puVar4 = puVar12;
      do {
        iVar6 = iVar9 - param_2[1];
        iVar13 = iVar9 - param_3[1];
        iVar9 = iVar9 + 1;
        uVar7 = *(uint *)(iVar1 + iVar14 * 4) & iVar6 >> 0x1f;
        uVar2 = *(uint *)(iVar18 + iVar17 * 4) & iVar13 >> 0x1f;
        puVar4 = puVar4 + 1;
        *puVar4 = (uVar7 - iVar11) - uVar2;
        if (uVar2 != uVar7) {
          if (uVar7 < uVar2) {
            iVar11 = 1;
          }
          if (uVar2 < uVar7) {
            iVar11 = 0;
          }
        }
        iVar14 = iVar14 - (iVar9 - param_2[2] >> 0x1f);
        iVar17 = iVar17 - (iVar9 - param_3[2] >> 0x1f);
      } while (iVar8 != iVar9);
      puVar3 = (uint *)*param_4;
      uVar2 = 0;
      puVar4 = puVar12;
      puVar19 = puVar3;
      do {
        puVar20 = puVar19 + 1;
        uVar7 = *puVar19;
        puVar4 = puVar4 + 1;
        uVar15 = *puVar4;
        uVar10 = (uVar7 & -iVar11) + uVar2;
        *puVar4 = uVar15 + uVar10;
        uVar2 = (uint)CARRY4(uVar15,uVar10) + (uint)CARRY4(uVar7 & -iVar11,uVar2);
        puVar19 = puVar20;
      } while (puVar20 != puVar3 + iVar8);
      uVar7 = 0;
      puVar4 = puVar3;
      do {
        puVar19 = puVar4 + 1;
        puVar12 = puVar12 + 1;
        uVar16 = *puVar12;
        uVar10 = *puVar4 & uVar2 - iVar11;
        uVar15 = uVar10 + uVar7;
        *puVar12 = uVar16 + uVar15;
        uVar7 = (uint)CARRY4(uVar16,uVar15) + (uint)CARRY4(uVar10,uVar7);
        puVar4 = puVar19;
      } while (puVar3 + iVar8 != puVar19);
    }
    uVar5 = 1;
    param_1[3] = 0;
    param_1[1] = iVar8;
  }
  return uVar5;
}
