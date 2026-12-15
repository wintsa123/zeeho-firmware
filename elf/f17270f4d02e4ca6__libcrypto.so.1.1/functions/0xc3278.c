// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000c3278
// 地址：0xc3278
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c3278(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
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
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;

  uVar3 = *param_2;
  uVar2 = *param_3;
  uVar1 = uVar3 + uVar2;
  *param_1 = uVar1;
  uVar2 = (uint)CARRY4(uVar2,uVar3);
  uVar3 = param_3[1] + param_2[1];
  uVar15 = uVar3 + uVar2;
  uVar21 = (uint)CARRY4(param_3[1],param_2[1]) + (uint)CARRY4(uVar3,uVar2);
  param_1[1] = uVar15;
  uVar2 = param_3[2] + param_2[2];
  uVar3 = uVar2 + uVar21;
  uVar5 = (uint)CARRY4(param_3[2],param_2[2]) + (uint)CARRY4(uVar2,uVar21);
  param_1[2] = uVar3;
  uVar2 = param_3[3] + param_2[3];
  uVar21 = uVar2 + uVar5;
  uVar6 = (uint)CARRY4(param_3[3],param_2[3]) + (uint)CARRY4(uVar2,uVar5);
  param_1[3] = uVar21;
  uVar2 = param_3[4] + param_2[4];
  uVar5 = uVar2 + uVar6;
  uVar7 = (uint)CARRY4(param_3[4],param_2[4]) + (uint)CARRY4(uVar2,uVar6);
  param_1[4] = uVar5;
  uVar2 = param_3[5] + param_2[5];
  uVar6 = uVar2 + uVar7;
  uVar8 = (uint)CARRY4(param_3[5],param_2[5]) + (uint)CARRY4(uVar2,uVar7);
  param_1[5] = uVar6;
  uVar2 = param_3[6] + param_2[6];
  uVar7 = uVar2 + uVar8;
  uVar9 = (uint)CARRY4(param_3[6],param_2[6]) + (uint)CARRY4(uVar2,uVar8);
  param_1[6] = uVar7;
  uVar2 = param_3[7] + param_2[7];
  uVar8 = uVar2 + uVar9;
  uVar10 = (uint)CARRY4(param_3[7],param_2[7]) + (uint)CARRY4(uVar2,uVar9);
  param_1[7] = uVar8;
  uVar2 = param_3[8] + param_2[8];
  uVar9 = uVar2 + uVar10;
  uVar11 = (uint)CARRY4(param_3[8],param_2[8]) + (uint)CARRY4(uVar2,uVar10);
  param_1[8] = uVar9;
  uVar2 = param_3[9] + param_2[9];
  uVar10 = uVar2 + uVar11;
  uVar12 = (uint)CARRY4(param_3[9],param_2[9]) + (uint)CARRY4(uVar2,uVar11);
  param_1[9] = uVar10;
  uVar2 = param_3[10] + param_2[10];
  uVar11 = uVar2 + uVar12;
  uVar13 = (uint)CARRY4(param_3[10],param_2[10]) + (uint)CARRY4(uVar2,uVar12);
  param_1[10] = uVar11;
  uVar12 = param_3[0xb] + param_2[0xb];
  uVar2 = (0xab5844f2 < uVar1) - 1;
  uVar4 = uVar12 + uVar13;
  uVar14 = (uint)CARRY4(param_3[0xb],param_2[0xb]) + (uint)CARRY4(uVar12,uVar13);
  param_1[0xb] = uVar4;
  uVar12 = uVar2 + uVar15 + 0xdc873d6e;
  uVar2 = (((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar15) + (uint)(0x2378c291 < uVar2 + uVar15))
          - 1;
  uVar13 = uVar2 + uVar3 + 0x723a70ab;
  uVar2 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar3) + ((0x8dc58f54 < uVar2 + uVar3) - 1);
  uVar15 = uVar2 + uVar21 + 0xde933d8e;
  uVar2 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar21) + ((0x216cc271 < uVar2 + uVar21) - 1);
  uVar16 = uVar2 + uVar5 + 0x5129c970;
  uVar2 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar5) + ((0xaed6368f < uVar2 + uVar5) - 1);
  uVar17 = uVar2 + uVar6 + 0x3bb124b7;
  uVar3 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar6) + ((0xc44edb48 < uVar2 + uVar6) - 1);
  uVar2 = param_3[0xc] + param_2[0xc];
  uVar6 = uVar3 + uVar7 + 0x8335dc17;
  uVar3 = (((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar7) + (uint)(0x7cca23e8 < uVar3 + uVar7)) -
          1;
  uVar5 = uVar14 + uVar2;
  uVar2 = (uint)CARRY4(param_3[0xc],param_2[0xc]) + (uint)CARRY4(uVar14,uVar2);
  param_1[0xc] = uVar5;
  uVar14 = uVar3 + uVar8 + 1;
  uVar7 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar8) + -1 + (uint)(0xfffffffe < uVar3 + uVar8)
  ;
  uVar3 = param_3[0xd] + param_2[0xd];
  uVar8 = uVar2 + uVar3;
  uVar21 = uVar7 + uVar9 + 1;
  uVar7 = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar9) + -1 + (uint)(0xfffffffe < uVar7 + uVar9)
  ;
  uVar18 = uVar7 + uVar10 + 1;
  uVar7 = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar10) + -1 +
          (uint)(0xfffffffe < uVar7 + uVar10);
  uVar19 = uVar7 + uVar11 + 1;
  uVar7 = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar11) + -1 +
          (uint)(0xfffffffe < uVar7 + uVar11);
  uVar20 = uVar7 + uVar4 + 1;
  uVar7 = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar4) + -1 + (uint)(0xfffffffe < uVar7 + uVar4)
  ;
  uVar10 = uVar7 + uVar5 + 1;
  uVar7 = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar5) + -1 + (uint)(0xfffffffe < uVar7 + uVar5)
  ;
  uVar5 = uVar7 + uVar8;
  uVar3 = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar8) + -1 + (uint)(0x3ffffffe < uVar5) +
          (uint)CARRY4(param_3[0xd],param_2[0xd]) + (uint)CARRY4(uVar2,uVar3);
  uVar2 = (uint)CARRY4(uVar1 + 0x54a7bb0d,uVar3 & 0xab5844f3);
  *param_1 = uVar1 + 0x54a7bb0d + (uVar3 & 0xab5844f3);
  uVar1 = uVar2 + uVar12;
  uVar2 = (uint)CARRY4(uVar2,uVar12) + (uint)CARRY4(uVar1,uVar3 & 0x2378c292);
  uVar7 = uVar2 + uVar13;
  uVar8 = (uint)CARRY4(uVar2,uVar13) + (uint)CARRY4(uVar7,uVar3 & 0x8dc58f55);
  uVar2 = uVar8 + uVar15;
  uVar9 = (uint)CARRY4(uVar8,uVar15) + (uint)CARRY4(uVar2,uVar3 & 0x216cc272);
  uVar8 = uVar9 + uVar16;
  uVar9 = (uint)CARRY4(uVar9,uVar16) + (uint)CARRY4(uVar8,uVar3 & 0xaed63690);
  uVar11 = uVar9 + uVar17;
  uVar12 = (uint)CARRY4(uVar9,uVar17) + (uint)CARRY4(uVar11,uVar3 & 0xc44edb49);
  param_1[1] = uVar1 + (uVar3 & 0x2378c292);
  uVar9 = uVar12 + uVar6;
  uVar6 = (uint)CARRY4(uVar12,uVar6) + (uint)CARRY4(uVar9,uVar3 & 0x7cca23e9);
  param_1[2] = uVar7 + (uVar3 & 0x8dc58f55);
  uVar1 = uVar6 + uVar14;
  uVar6 = (uint)CARRY4(uVar6,uVar14) + (uint)CARRY4(uVar1,uVar3);
  param_1[3] = uVar2 + (uVar3 & 0x216cc272);
  param_1[4] = uVar8 + (uVar3 & 0xaed63690);
  param_1[7] = uVar1 + uVar3;
  uVar2 = uVar6 + uVar21;
  uVar21 = (uint)CARRY4(uVar6,uVar21) + (uint)CARRY4(uVar2,uVar3);
  param_1[8] = uVar2 + uVar3;
  param_1[5] = uVar11 + (uVar3 & 0xc44edb49);
  uVar2 = uVar21 + uVar18;
  uVar21 = (uint)CARRY4(uVar21,uVar18) + (uint)CARRY4(uVar2,uVar3);
  param_1[9] = uVar2 + uVar3;
  param_1[6] = uVar9 + (uVar3 & 0x7cca23e9);
  uVar2 = uVar21 + uVar19;
  uVar21 = (uint)CARRY4(uVar21,uVar19) + (uint)CARRY4(uVar2,uVar3);
  param_1[10] = uVar2 + uVar3;
  uVar2 = uVar21 + uVar20;
  uVar21 = (uint)CARRY4(uVar21,uVar20) + (uint)CARRY4(uVar2,uVar3);
  param_1[0xb] = uVar2 + uVar3;
  uVar2 = uVar21 + uVar10;
  param_1[0xc] = uVar2 + uVar3;
  param_1[0xd] = (uint)CARRY4(uVar21,uVar10) + (uint)CARRY4(uVar2,uVar3) + uVar5 + 0xc0000001 +
                 (uVar3 & 0x3fffffff);
  return;
}
