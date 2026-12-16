// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_003baaf8
// 地址：0x3baaf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003baaf8(undefined4 *param_1,int param_2,byte *param_3,byte *param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;

  puVar15 = (undefined4 *)((int)param_1 + param_2);
  puVar14 = (undefined4 *)((int)puVar15 + param_2);
  puVar9 = (undefined4 *)((int)puVar14 + param_2);
  puVar8 = (undefined4 *)((int)puVar9 + param_2);
  puVar13 = (undefined4 *)((int)puVar8 + param_2);
  iVar3 = (uint)*param_3 + (uint)param_3[1] + (uint)param_3[2] + (uint)param_3[3] + (uint)param_3[4]
          + (uint)param_3[5] + (uint)param_3[6] + (uint)param_3[7] + (uint)param_3[8] +
          (uint)param_3[9] + (uint)param_3[10] + (uint)param_3[0xb] + (uint)param_3[0xc] +
          (uint)param_3[0xd] + (uint)param_3[0xe] + (uint)param_3[0xf] + (uint)*param_4 +
          (uint)param_4[1] + (uint)param_4[2] + (uint)param_4[3] + (uint)param_4[4] +
          (uint)param_4[5] + (uint)param_4[6] + (uint)param_4[7] + (uint)param_4[8] +
          (uint)param_4[9] + (uint)param_4[10] + (uint)param_4[0xb] + (uint)param_4[0xc] +
          (uint)param_4[0xd] + (uint)param_4[0xe] + (uint)param_4[0xf] + 0x10;
  puVar12 = (undefined4 *)((int)puVar13 + param_2);
  puVar11 = (undefined4 *)((int)puVar12 + param_2);
  uVar4 = iVar3 >> 5;
  lVar1 = (ulonglong)uVar4 * 0x1010101;
  uVar5 = (undefined4)lVar1;
  iVar3 = (uVar4 + (iVar3 >> 0x1f)) * 0x1010101 + (int)((ulonglong)lVar1 >> 0x20);
  puVar10 = (undefined4 *)((int)puVar11 + param_2);
  puVar7 = (undefined4 *)((int)puVar10 + param_2);
  puVar6 = (undefined4 *)((int)puVar7 + param_2);
  *param_1 = uVar5;
  param_1[1] = iVar3;
  param_1[2] = uVar5;
  param_1[3] = iVar3;
  puVar2 = (undefined4 *)((int)puVar6 + param_2);
  *puVar15 = uVar5;
  puVar15[1] = iVar3;
  puVar15[2] = uVar5;
  puVar15[3] = iVar3;
  *puVar14 = uVar5;
  puVar14[1] = iVar3;
  puVar14[2] = uVar5;
  puVar14[3] = iVar3;
  *puVar9 = uVar5;
  puVar9[1] = iVar3;
  puVar9[2] = uVar5;
  puVar9[3] = iVar3;
  puVar14 = (undefined4 *)((int)puVar2 + param_2);
  puVar15 = (undefined4 *)((int)puVar14 + param_2);
  *puVar8 = uVar5;
  puVar8[1] = iVar3;
  puVar8[2] = uVar5;
  puVar8[3] = iVar3;
  puVar9 = (undefined4 *)((int)puVar15 + param_2);
  puVar8 = (undefined4 *)(param_2 + (int)puVar9);
  *puVar13 = uVar5;
  puVar13[1] = iVar3;
  puVar13[2] = uVar5;
  puVar13[3] = iVar3;
  *puVar12 = uVar5;
  puVar12[1] = iVar3;
  puVar12[2] = uVar5;
  puVar12[3] = iVar3;
  *puVar11 = uVar5;
  puVar11[1] = iVar3;
  puVar11[2] = uVar5;
  puVar11[3] = iVar3;
  *puVar10 = uVar5;
  puVar10[1] = iVar3;
  puVar10[2] = uVar5;
  puVar10[3] = iVar3;
  *puVar7 = uVar5;
  puVar7[1] = iVar3;
  puVar7[2] = uVar5;
  puVar7[3] = iVar3;
  *puVar6 = uVar5;
  puVar6[1] = iVar3;
  puVar6[2] = uVar5;
  puVar6[3] = iVar3;
  *puVar2 = uVar5;
  puVar2[1] = iVar3;
  puVar2[2] = uVar5;
  puVar2[3] = iVar3;
  *puVar14 = uVar5;
  puVar14[1] = iVar3;
  puVar14[2] = uVar5;
  puVar14[3] = iVar3;
  *puVar15 = uVar5;
  puVar15[1] = iVar3;
  puVar15[2] = uVar5;
  puVar15[3] = iVar3;
  *puVar9 = uVar5;
  puVar9[1] = iVar3;
  puVar9[2] = uVar5;
  puVar9[3] = iVar3;
  *puVar8 = uVar5;
  puVar8[1] = iVar3;
  puVar8[2] = uVar5;
  puVar8[3] = iVar3;
  return;
}
