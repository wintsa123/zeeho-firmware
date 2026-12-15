// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffd、0x40000000、0xffffffff。
// 名称：FUN_0023f934
// 地址：0x23f934
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023f934(int param_1,int param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ushort *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  ushort *puVar17;
  ushort *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  int *piVar23;
  int *local_44;
  int *local_40;

  iVar14 = *(int *)(param_1 + 0x1c);
  iVar9 = 1 << (*(uint *)(param_1 + 0x14) & 0xff);
  iVar12 = *(int *)(param_1 + 0x18);
  iVar1 = iVar9 >> 3;
  puVar8 = *(ushort **)(param_1 + 8);
  if (0 < iVar9 >> 2) {
    piVar16 = (int *)(iVar12 + -4);
    piVar23 = (int *)(iVar14 + -4);
    piVar10 = param_3 + (iVar9 >> 1) + 0x3ffffffd;
    puVar17 = puVar8;
    do {
      piVar16 = piVar16 + 1;
      piVar23 = piVar23 + 1;
      puVar18 = puVar17 + 1;
      uVar2 = *puVar17;
      lVar5 = ((longlong)*piVar16 * (longlong)piVar10[2] - (longlong)*piVar23 * (longlong)*param_3)
              + 0x40000000;
      *(uint *)(param_2 + (uint)uVar2 * 8) =
           (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2;
      lVar5 = (longlong)piVar10[2] * (longlong)*piVar23 +
              ((longlong)(int)((ulonglong)((longlong)*piVar16 * (longlong)*param_3) >> 0x20) << 0x20
              | (longlong)*piVar16 * (longlong)*param_3 & 0xffffffffU) + 0x40000000;
      *(uint *)(param_2 + (uint)uVar2 * 8 + 4) =
           (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2;
      piVar10 = piVar10 + -2;
      puVar17 = puVar18;
      param_3 = param_3 + 2;
    } while (puVar8 + (iVar9 >> 2) != puVar18);
  }
  (**(code **)(param_1 + 0x24))(param_1,param_2);
  if (0 < iVar1) {
    puVar19 = (uint *)(param_2 + iVar1 * 8);
    local_44 = (int *)(iVar14 + iVar1 * 4);
    piVar16 = (int *)(iVar12 + iVar1 * 4);
    piVar23 = piVar16;
    puVar21 = puVar19;
    local_40 = local_44;
    do {
      puVar22 = puVar21 + 2;
      puVar20 = puVar19 + -2;
      iVar9 = *piVar23;
      local_44 = local_44 + -1;
      iVar12 = *local_40;
      uVar11 = *puVar21;
      piVar16 = piVar16 + -1;
      uVar3 = (longlong)iVar12 * (longlong)(int)uVar11;
      uVar4 = (longlong)*local_44 * (longlong)(int)*puVar20;
      uVar13 = puVar21[1];
      lVar6 = ((longlong)*local_44 * (longlong)(int)puVar19[-1] -
              (longlong)*piVar16 * (longlong)(int)*puVar20) + 0x40000000;
      lVar5 = (longlong)*piVar16 * (longlong)(int)puVar19[-1] +
              ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff) + 0x40000000;
      uVar15 = puVar21[1];
      *puVar20 = (uint)lVar6 >> 0x1f | (int)((ulonglong)lVar6 >> 0x20) * 2;
      lVar6 = (longlong)iVar9 * (longlong)(int)uVar15 +
              ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff) + 0x40000000;
      lVar7 = ((longlong)iVar12 * (longlong)(int)uVar13 - (longlong)iVar9 * (longlong)(int)uVar11) +
              0x40000000;
      puVar19[-1] = (uint)lVar6 >> 0x1f | (int)((ulonglong)lVar6 >> 0x20) * 2;
      puVar21[1] = (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2;
      *puVar21 = (uint)lVar7 >> 0x1f | (int)((ulonglong)lVar7 >> 0x20) * 2;
      piVar23 = piVar23 + 1;
      puVar19 = puVar20;
      puVar21 = puVar22;
      local_40 = local_40 + 1;
    } while ((uint *)(param_2 + iVar1 * 0x10) != puVar22);
  }
  return;
}
