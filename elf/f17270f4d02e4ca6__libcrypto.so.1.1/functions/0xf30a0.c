// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f30a0
// 地址：0xf30a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f30a0(int *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;

  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar7 = param_2[2];
  uVar6 = uVar3 * 2;
  uVar10 = param_2[3];
  bVar16 = CARRY4(uVar4,uVar4) || CARRY4(uVar4 * 2,(uint)CARRY4(uVar3,uVar3));
  iVar5 = uVar4 * 2 + (uint)CARRY4(uVar3,uVar3);
  uVar3 = param_2[4];
  bVar17 = CARRY4(uVar7,uVar7) || CARRY4(uVar7 * 2,(uint)bVar16);
  iVar8 = uVar7 * 2 + (uint)bVar16;
  uVar4 = param_2[5];
  bVar16 = CARRY4(uVar10,uVar10) || CARRY4(uVar10 * 2,(uint)bVar17);
  uVar11 = uVar10 * 2 + (uint)bVar17;
  uVar7 = param_2[6];
  bVar17 = CARRY4(uVar3,uVar3) || CARRY4(uVar3 * 2,(uint)bVar16);
  uVar3 = uVar3 * 2 + (uint)bVar16;
  uVar15 = param_2[7];
  bVar16 = CARRY4(uVar4,uVar4) || CARRY4(uVar4 * 2,(uint)bVar17);
  uVar4 = uVar4 * 2 + (uint)bVar17;
  bVar18 = CARRY4(uVar7,uVar7) || CARRY4(uVar7 * 2,(uint)bVar16);
  uVar7 = uVar7 * 2 + (uint)bVar16;
  iVar2 = uVar15 * 2 + (uint)bVar18;
  uVar10 = uVar6 + 1;
  bVar16 = iVar5 + 1U < (uint)(0xfffffffe < uVar6);
  uVar6 = (iVar5 + 1) - (uint)(0xfffffffe >= uVar6);
  bVar17 = iVar8 + 1U < (uint)bVar16;
  uVar9 = (iVar8 + 1) - (uint)!bVar16;
  bVar16 = uVar11 < bVar17;
  uVar12 = uVar11 - !bVar17;
  bVar17 = uVar3 < (uVar11 != 0 || bVar16);
  uVar11 = uVar3 - (uVar11 == 0 && !bVar16);
  bVar16 = uVar4 < (uVar3 != 0 || bVar17);
  uVar13 = uVar4 - (uVar3 == 0 && !bVar17);
  bVar1 = uVar7 - 1 < (uint)(uVar4 != 0 || bVar16);
  uVar14 = (uVar7 - 1) - (uint)(uVar4 == 0 && !bVar16);
  uVar4 = (uint)(CARRY4(uVar15,uVar15) || CARRY4(uVar15 * 2,(uint)bVar18)) -
          (uint)((uint)(1 < uVar7 || bVar1) <= iVar2 + 1U);
  bVar17 = CARRY4(uVar6,uVar4) || CARRY4(uVar6 + uVar4,(uint)CARRY4(uVar10,uVar4));
  *param_1 = uVar10 + uVar4;
  bVar18 = CARRY4(uVar9,uVar4) || CARRY4(uVar9 + uVar4,(uint)bVar17);
  param_1[1] = uVar6 + uVar4 + (uint)CARRY4(uVar10,uVar4);
  bVar16 = CARRY4(uVar12,(uint)bVar18);
  param_1[2] = uVar9 + uVar4 + (uint)bVar17;
  bVar17 = CARRY4(uVar11,(uint)bVar16);
  param_1[3] = uVar12 + bVar18;
  bVar18 = CARRY4(uVar13,(uint)bVar17);
  param_1[4] = uVar11 + bVar16;
  uVar3 = -((int)uVar4 >> 0x1f);
  param_1[5] = uVar13 + bVar17;
  param_1[6] = uVar14 + uVar3 + bVar18;
  param_1[7] = ((iVar2 + 1) - (uint)(1 >= uVar7 && !bVar1)) +
               uVar4 + (CARRY4(uVar14,uVar3) || CARRY4(uVar14 + uVar3,(uint)bVar18));
  return;
}
