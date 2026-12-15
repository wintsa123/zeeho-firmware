// 功能：实现 FT_Outline_Reverse：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FT_Outline_Reverse
// 地址：0x19dd0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Outline_Reverse(short *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;

  if (param_1 == (short *)0x0) {
    return;
  }
  iVar16 = (int)*param_1;
  if (0 < iVar16) {
    iVar13 = 0;
    uVar12 = 0;
    do {
      iVar15 = (int)*(short *)(*(int *)(param_1 + 6) + uVar12 * 2);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 2) + iVar13 * 8);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 2) + iVar15 * 8);
      if (puVar3 < puVar7) {
        do {
          puVar8 = puVar7 + -2;
          puVar4 = puVar3 + 2;
          uVar14 = *puVar3;
          uVar11 = puVar3[1];
          uVar2 = *puVar7;
          puVar3[1] = puVar7[1];
          *puVar3 = uVar2;
          *puVar7 = uVar14;
          puVar7[1] = uVar11;
          puVar3 = puVar4;
          puVar7 = puVar8;
        } while (puVar4 < puVar8);
      }
      puVar5 = (undefined1 *)(*(int *)(param_1 + 4) + iVar13);
      puVar9 = (undefined1 *)(*(int *)(param_1 + 4) + iVar15);
      if (puVar5 < puVar9) {
        do {
          uVar1 = *puVar5;
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar9;
          puVar10 = puVar9 + -1;
          *puVar9 = uVar1;
          puVar5 = puVar6;
          puVar9 = puVar10;
        } while (puVar6 < puVar10);
        iVar16 = (int)*param_1;
      }
      iVar13 = iVar15 + 1;
      uVar12 = uVar12 + 1 & 0xffff;
    } while ((int)uVar12 < iVar16);
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) ^ 4;
  return;
}
