// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0012f760
// 地址：0x12f760
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0012f760(uint *param_1,uint *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  bool bVar20;

  if ((param_3 & 0xfffffff0) != 0) {
    bVar20 = param_4 == 0;
    bVar19 = true;
    puVar5 = (uint *)((param_3 & 0xfffffff0) + (int)param_2);
    uVar8 = *param_1;
    uVar10 = param_1[1];
    uVar11 = param_1[2];
    uVar12 = param_1[3];
    uVar13 = param_1[4];
    uVar14 = param_1[5];
    uVar15 = param_1[6];
    uVar16 = param_1[7];
    uVar17 = param_1[8];
    do {
      puVar18 = param_2 + 4;
      uVar3 = *param_2;
      if (bVar19 && !bVar20) {
        uVar13 = uVar13 + 1;
      }
      uVar4 = param_2[1];
      uVar6 = param_2[2];
      uVar7 = param_2[3];
      uVar9 = uVar8 + uVar3;
      bVar20 = CARRY4(uVar10,uVar4) || CARRY4(uVar10 + uVar4,(uint)CARRY4(uVar8,uVar3));
      uVar8 = uVar10 + uVar4 + (uint)CARRY4(uVar8,uVar3);
      uVar10 = uVar15 + (uVar15 >> 2);
      bVar19 = CARRY4(uVar11,uVar6) || CARRY4(uVar11 + uVar6,(uint)bVar20);
      uVar3 = uVar11 + uVar6 + (uint)bVar20;
      uVar11 = uVar16 + (uVar16 >> 2);
      uVar4 = uVar12 + uVar7 + (uint)bVar19;
      uVar6 = uVar17 + (uVar17 >> 2);
      uVar13 = uVar13 + (CARRY4(uVar12,uVar7) || CARRY4(uVar12 + uVar7,(uint)bVar19));
      uVar1 = (ulonglong)uVar3 * (ulonglong)uVar11 +
              (ulonglong)uVar8 * (ulonglong)uVar6 +
              (ulonglong)uVar4 * (ulonglong)uVar10 + (ulonglong)uVar9 * (ulonglong)uVar14;
      uVar12 = (uint)uVar1;
      uVar1 = (ulonglong)uVar9 * (ulonglong)uVar15 +
              (ulonglong)uVar4 * (ulonglong)uVar11 +
              (ulonglong)uVar3 * (ulonglong)uVar6 +
              (ulonglong)uVar13 * (ulonglong)uVar10 + (ulonglong)uVar8 * (ulonglong)uVar14 +
              (uVar1 >> 0x20);
      uVar10 = (uint)uVar1;
      lVar2 = (ulonglong)uVar9 * (ulonglong)uVar16 +
              (ulonglong)uVar8 * (ulonglong)uVar15 +
              (ulonglong)uVar3 * (ulonglong)uVar14 +
              (ulonglong)uVar4 * (ulonglong)uVar6 + (ulonglong)(uVar11 * uVar13) + (uVar1 >> 0x20);
      uVar11 = (uint)lVar2;
      lVar2 = (ulonglong)uVar9 * (ulonglong)uVar17 +
              (ulonglong)uVar8 * (ulonglong)uVar16 +
              (ulonglong)uVar3 * (ulonglong)uVar15 +
              (ulonglong)uVar4 * (ulonglong)uVar14 + (ulonglong)(uVar6 * uVar13) +
              CONCAT44(uVar14 * uVar13,(int)((ulonglong)lVar2 >> 0x20));
      uVar3 = (uint)lVar2;
      uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar13 = (uVar4 & 0xfffffffc) + (uVar4 >> 2);
      uVar8 = uVar12 + uVar13;
      bVar20 = CARRY4(uVar10,(uint)CARRY4(uVar12,uVar13));
      uVar10 = uVar10 + CARRY4(uVar12,uVar13);
      bVar19 = CARRY4(uVar11,(uint)bVar20);
      uVar11 = uVar11 + bVar20;
      uVar12 = uVar3 + bVar19;
      uVar13 = (uVar4 & 3) + (uint)CARRY4(uVar3,(uint)bVar19);
      bVar19 = puVar18 <= puVar5;
      bVar20 = puVar5 == puVar18;
      param_2 = puVar18;
    } while (bVar19 && !bVar20);
    *param_1 = uVar8;
    param_1[1] = uVar10;
    param_1[2] = uVar11;
    param_1[3] = uVar12;
    param_1[4] = uVar13;
  }
  return;
}
