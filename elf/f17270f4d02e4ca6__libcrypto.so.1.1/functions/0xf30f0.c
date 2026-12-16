// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f30f0
// 地址：0xf30f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f30f0(int *param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;

  uVar5 = *param_2;
  uVar7 = param_2[1];
  uVar9 = param_2[2];
  uVar11 = param_2[3];
  uVar12 = param_2[4];
  uVar3 = *param_3;
  uVar13 = param_2[5];
  uVar17 = param_3[1];
  uVar14 = param_2[6];
  uVar18 = param_3[2];
  uVar15 = param_2[7];
  uVar2 = param_3[3];
  uVar6 = uVar5 + uVar3;
  uVar4 = param_3[4];
  bVar19 = CARRY4(uVar7,uVar17) || CARRY4(uVar7 + uVar17,(uint)CARRY4(uVar5,uVar3));
  iVar8 = uVar7 + uVar17 + CARRY4(uVar5,uVar3);
  uVar5 = param_3[5];
  bVar20 = CARRY4(uVar9,uVar18) || CARRY4(uVar9 + uVar18,(uint)bVar19);
  iVar10 = uVar9 + uVar18 + bVar19;
  uVar7 = param_3[6];
  bVar19 = CARRY4(uVar11,uVar2) || CARRY4(uVar11 + uVar2,(uint)bVar20);
  uVar3 = uVar11 + uVar2 + (uint)bVar20;
  uVar2 = param_3[7];
  bVar20 = CARRY4(uVar12,uVar4) || CARRY4(uVar12 + uVar4,(uint)bVar19);
  uVar12 = uVar12 + uVar4 + bVar19;
  bVar19 = CARRY4(uVar13,uVar5) || CARRY4(uVar13 + uVar5,(uint)bVar20);
  uVar13 = uVar13 + uVar5 + bVar20;
  bVar21 = CARRY4(uVar14,uVar7) || CARRY4(uVar14 + uVar7,(uint)bVar19);
  uVar14 = uVar14 + uVar7 + bVar19;
  iVar16 = uVar15 + uVar2 + bVar21;
  uVar4 = uVar6 + 1;
  bVar19 = iVar8 + 1U < (uint)(0xfffffffe < uVar6);
  uVar5 = (iVar8 + 1) - (uint)(0xfffffffe >= uVar6);
  bVar20 = iVar10 + 1U < (uint)bVar19;
  uVar6 = (iVar10 + 1) - (uint)!bVar19;
  bVar19 = uVar3 < bVar20;
  uVar7 = uVar3 - !bVar20;
  bVar20 = uVar12 < (uVar3 != 0 || bVar19);
  uVar9 = uVar12 - (uVar3 == 0 && !bVar19);
  bVar19 = uVar13 < (uVar12 != 0 || bVar20);
  uVar11 = uVar13 - (uVar12 == 0 && !bVar20);
  bVar1 = uVar14 - 1 < (uint)(uVar13 != 0 || bVar19);
  uVar12 = (uVar14 - 1) - (uint)(uVar13 == 0 && !bVar19);
  uVar3 = (uint)(CARRY4(uVar15,uVar2) || CARRY4(uVar15 + uVar2,(uint)bVar21)) -
          (uint)((uint)(1 < uVar14 || bVar1) <= iVar16 + 1U);
  bVar20 = CARRY4(uVar5,uVar3) || CARRY4(uVar5 + uVar3,(uint)CARRY4(uVar4,uVar3));
  *param_1 = uVar4 + uVar3;
  bVar21 = CARRY4(uVar6,uVar3) || CARRY4(uVar6 + uVar3,(uint)bVar20);
  param_1[1] = uVar5 + uVar3 + (uint)CARRY4(uVar4,uVar3);
  bVar19 = CARRY4(uVar7,(uint)bVar21);
  param_1[2] = uVar6 + uVar3 + (uint)bVar20;
  bVar20 = CARRY4(uVar9,(uint)bVar19);
  param_1[3] = uVar7 + bVar21;
  bVar21 = CARRY4(uVar11,(uint)bVar20);
  param_1[4] = uVar9 + bVar19;
  uVar2 = -((int)uVar3 >> 0x1f);
  param_1[5] = uVar11 + bVar20;
  param_1[6] = uVar12 + uVar2 + bVar21;
  param_1[7] = ((iVar16 + 1) - (uint)(1 >= uVar14 && !bVar1)) +
               uVar3 + (CARRY4(uVar12,uVar2) || CARRY4(uVar12 + uVar2,(uint)bVar21));
  return;
}
