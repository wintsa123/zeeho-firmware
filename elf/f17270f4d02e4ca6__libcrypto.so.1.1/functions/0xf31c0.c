// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f31c0
// 地址：0xf31c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f31c0(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;

  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar7 = param_2[2];
  uVar1 = uVar2 * 2;
  uVar10 = param_2[3];
  bVar18 = CARRY4(uVar3,uVar3) || CARRY4(uVar3 * 2,(uint)CARRY4(uVar2,uVar2));
  iVar4 = uVar3 * 2 + (uint)CARRY4(uVar2,uVar2);
  uVar2 = param_2[4];
  bVar19 = CARRY4(uVar7,uVar7) || CARRY4(uVar7 * 2,(uint)bVar18);
  iVar8 = uVar7 * 2 + (uint)bVar18;
  uVar3 = param_2[5];
  bVar18 = CARRY4(uVar10,uVar10) || CARRY4(uVar10 * 2,(uint)bVar19);
  uVar11 = uVar10 * 2 + (uint)bVar19;
  uVar7 = param_2[6];
  bVar19 = CARRY4(uVar2,uVar2) || CARRY4(uVar2 * 2,(uint)bVar18);
  uVar2 = uVar2 * 2 + (uint)bVar18;
  uVar16 = param_2[7];
  bVar18 = CARRY4(uVar3,uVar3) || CARRY4(uVar3 * 2,(uint)bVar19);
  uVar3 = uVar3 * 2 + (uint)bVar19;
  bVar20 = CARRY4(uVar7,uVar7) || CARRY4(uVar7 * 2,(uint)bVar18);
  uVar7 = uVar7 * 2 + (uint)bVar18;
  iVar6 = uVar16 * 2 + (uint)bVar20;
  uVar10 = uVar1 + 1;
  bVar18 = iVar4 + 1U < (uint)(0xfffffffe < uVar1);
  uVar5 = (iVar4 + 1) - (uint)(0xfffffffe >= uVar1);
  bVar19 = iVar8 + 1U < (uint)bVar18;
  uVar9 = (iVar8 + 1) - (uint)!bVar18;
  bVar18 = uVar11 < bVar19;
  uVar12 = uVar11 - !bVar19;
  bVar19 = uVar2 < (uVar11 != 0 || bVar18);
  uVar13 = uVar2 - (uVar11 == 0 && !bVar18);
  bVar18 = uVar3 < (uVar2 != 0 || bVar19);
  uVar14 = uVar3 - (uVar2 == 0 && !bVar19);
  bVar21 = uVar7 - 1 < (uint)(uVar3 != 0 || bVar18);
  uVar15 = (uVar7 - 1) - (uint)(uVar3 == 0 && !bVar18);
  uVar1 = (uint)(CARRY4(uVar16,uVar16) || CARRY4(uVar16 * 2,(uint)bVar20)) -
          (uint)((uint)(1 < uVar7 || bVar21) <= iVar6 + 1U);
  uVar11 = uVar10 + uVar1;
  bVar18 = CARRY4(uVar5,uVar1) || CARRY4(uVar5 + uVar1,(uint)CARRY4(uVar10,uVar1));
  uVar10 = uVar5 + uVar1 + (uint)CARRY4(uVar10,uVar1);
  bVar19 = CARRY4(uVar9,uVar1) || CARRY4(uVar9 + uVar1,(uint)bVar18);
  uVar5 = uVar9 + uVar1 + (uint)bVar18;
  bVar18 = CARRY4(uVar12,(uint)bVar19);
  uVar12 = uVar12 + bVar19;
  bVar19 = CARRY4(uVar13,(uint)bVar18);
  uVar13 = uVar13 + bVar18;
  uVar3 = *param_2;
  bVar18 = CARRY4(uVar14,(uint)bVar19);
  uVar14 = uVar14 + bVar19;
  uVar9 = param_2[1];
  uVar2 = -((int)uVar1 >> 0x1f);
  uVar16 = uVar15 + uVar2 + bVar18;
  uVar17 = param_2[2];
  uVar15 = ((iVar6 + 1) - (uint)(1 >= uVar7 && !bVar21)) +
           uVar1 + (CARRY4(uVar15,uVar2) || CARRY4(uVar15 + uVar2,(uint)bVar18));
  uVar2 = param_2[3];
  uVar1 = uVar11 + uVar3;
  uVar7 = param_2[4];
  bVar18 = CARRY4(uVar10,uVar9) || CARRY4(uVar10 + uVar9,(uint)CARRY4(uVar11,uVar3));
  iVar6 = uVar10 + uVar9 + CARRY4(uVar11,uVar3);
  uVar10 = param_2[5];
  bVar19 = CARRY4(uVar5,uVar17) || CARRY4(uVar5 + uVar17,(uint)bVar18);
  iVar4 = uVar5 + uVar17 + bVar18;
  uVar11 = param_2[6];
  bVar18 = CARRY4(uVar12,uVar2) || CARRY4(uVar12 + uVar2,(uint)bVar19);
  uVar3 = uVar12 + uVar2 + (uint)bVar19;
  uVar2 = param_2[7];
  bVar19 = CARRY4(uVar13,uVar7) || CARRY4(uVar13 + uVar7,(uint)bVar18);
  uVar13 = uVar13 + uVar7 + bVar18;
  bVar18 = CARRY4(uVar14,uVar10) || CARRY4(uVar14 + uVar10,(uint)bVar19);
  uVar14 = uVar14 + uVar10 + bVar19;
  bVar21 = CARRY4(uVar16,uVar11) || CARRY4(uVar16 + uVar11,(uint)bVar18);
  uVar16 = uVar16 + uVar11 + bVar18;
  iVar8 = uVar15 + uVar2 + bVar21;
  uVar7 = uVar1 + 1;
  bVar18 = iVar6 + 1U < (uint)(0xfffffffe < uVar1);
  uVar1 = (iVar6 + 1) - (uint)(0xfffffffe >= uVar1);
  bVar19 = iVar4 + 1U < (uint)bVar18;
  uVar10 = (iVar4 + 1) - (uint)!bVar18;
  bVar18 = uVar3 < bVar19;
  uVar11 = uVar3 - !bVar19;
  bVar19 = uVar13 < (uVar3 != 0 || bVar18);
  uVar5 = uVar13 - (uVar3 == 0 && !bVar18);
  bVar18 = uVar14 < (uVar13 != 0 || bVar19);
  uVar9 = uVar14 - (uVar13 == 0 && !bVar19);
  bVar20 = uVar16 - 1 < (uint)(uVar14 != 0 || bVar18);
  uVar12 = (uVar16 - 1) - (uint)(uVar14 == 0 && !bVar18);
  uVar3 = (uint)(CARRY4(uVar15,uVar2) || CARRY4(uVar15 + uVar2,(uint)bVar21)) -
          (uint)((uint)(1 < uVar16 || bVar20) <= iVar8 + 1U);
  bVar19 = CARRY4(uVar1,uVar3) || CARRY4(uVar1 + uVar3,(uint)CARRY4(uVar7,uVar3));
  *param_1 = uVar7 + uVar3;
  bVar21 = CARRY4(uVar10,uVar3) || CARRY4(uVar10 + uVar3,(uint)bVar19);
  param_1[1] = uVar1 + uVar3 + (uint)CARRY4(uVar7,uVar3);
  bVar18 = CARRY4(uVar11,(uint)bVar21);
  param_1[2] = uVar10 + uVar3 + (uint)bVar19;
  bVar19 = CARRY4(uVar5,(uint)bVar18);
  param_1[3] = uVar11 + bVar21;
  bVar21 = CARRY4(uVar9,(uint)bVar19);
  param_1[4] = uVar5 + bVar18;
  uVar2 = -((int)uVar3 >> 0x1f);
  param_1[5] = uVar9 + bVar19;
  param_1[6] = uVar12 + uVar2 + bVar21;
  param_1[7] = ((iVar8 + 1) - (uint)(1 >= uVar16 && !bVar20)) +
               uVar3 + (CARRY4(uVar12,uVar2) || CARRY4(uVar12 + uVar2,(uint)bVar21));
  return;
}
