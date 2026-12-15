// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f3340
// 地址：0xf3340
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3340(int *param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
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
  bool bVar18;
  bool bVar19;

  uVar6 = *param_2;
  uVar8 = param_2[1];
  uVar10 = param_2[2];
  uVar11 = param_2[3];
  uVar12 = param_2[4];
  uVar4 = *param_3;
  uVar13 = param_2[5];
  uVar16 = param_3[1];
  uVar14 = param_2[6];
  uVar17 = param_3[2];
  uVar15 = param_2[7];
  uVar3 = param_3[3];
  uVar7 = uVar6 - uVar4;
  uVar5 = param_3[4];
  bVar1 = uVar8 - uVar16 < (uint)(uVar4 <= uVar6);
  uVar9 = (uVar8 - uVar16) - (uint)(uVar4 > uVar6);
  uVar4 = param_3[5];
  bVar18 = uVar10 - uVar17 < (uint)(uVar16 < uVar8 || bVar1);
  uVar8 = (uVar10 - uVar17) - (uint)(uVar16 >= uVar8 && !bVar1);
  uVar16 = param_3[6];
  bVar1 = uVar11 - uVar3 < (uint)(uVar17 < uVar10 || bVar18);
  uVar10 = (uVar11 - uVar3) - (uint)(uVar17 >= uVar10 && !bVar18);
  uVar6 = param_3[7];
  bVar18 = uVar12 - uVar5 < (uint)(uVar3 < uVar11 || bVar1);
  uVar3 = (uVar12 - uVar5) - (uint)(uVar3 >= uVar11 && !bVar1);
  bVar1 = uVar13 - uVar4 < (uint)(uVar5 < uVar12 || bVar18);
  uVar5 = (uVar13 - uVar4) - (uint)(uVar5 >= uVar12 && !bVar18);
  bVar2 = uVar14 - uVar16 < (uint)(uVar4 < uVar13 || bVar1);
  uVar11 = (uVar14 - uVar16) - (uint)(uVar4 >= uVar13 && !bVar1);
  uVar4 = -(uint)(uVar15 <= uVar6 && (uint)(uVar16 < uVar14 || bVar2) <= uVar15 - uVar6);
  bVar18 = CARRY4(uVar9,uVar4) || CARRY4(uVar9 + uVar4,(uint)CARRY4(uVar7,uVar4));
  *param_1 = uVar7 + uVar4;
  bVar19 = CARRY4(uVar8,uVar4) || CARRY4(uVar8 + uVar4,(uint)bVar18);
  param_1[1] = uVar9 + uVar4 + (uint)CARRY4(uVar7,uVar4);
  bVar1 = CARRY4(uVar10,(uint)bVar19);
  param_1[2] = uVar8 + uVar4 + (uint)bVar18;
  bVar18 = CARRY4(uVar3,(uint)bVar1);
  param_1[3] = uVar10 + bVar19;
  bVar19 = CARRY4(uVar5,(uint)bVar18);
  param_1[4] = uVar3 + bVar1;
  uVar3 = -((int)uVar4 >> 0x1f);
  param_1[5] = uVar5 + bVar18;
  param_1[6] = uVar11 + uVar3 + bVar19;
  param_1[7] = ((uVar15 - uVar6) - (uint)(uVar16 >= uVar14 && !bVar2)) +
               uVar4 + (CARRY4(uVar11,uVar3) || CARRY4(uVar11 + uVar3,(uint)bVar19));
  return;
}
