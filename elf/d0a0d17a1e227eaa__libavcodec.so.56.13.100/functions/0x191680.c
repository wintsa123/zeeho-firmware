// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7fff7fff。
// 名称：FUN_00191680
// 地址：0x191680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00191680(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;

  puVar7 = (uint *)((int)param_1 + param_3);
  puVar5 = (uint *)((int)puVar7 + param_3);
  uVar10 = param_2[1];
  iVar1 = param_3 * 2;
  uVar9 = *param_2 | *param_1;
  uVar4 = (*param_2 ^ *param_1) >> 1 & 0x7fff7fff;
  *param_1 = uVar9 - uVar4;
  param_1[1] = ((uVar10 | param_1[1]) - ((uVar10 ^ param_1[1]) >> 1 & 0x7fff7fff)) -
               (uint)(uVar9 < uVar4);
  puVar11 = (uint *)((int)puVar5 + param_3);
  uVar9 = param_2[3];
  uVar10 = param_1[2] | param_2[2];
  uVar4 = (param_1[2] ^ param_2[2]) >> 1 & 0x7fff7fff;
  param_1[2] = uVar10 - uVar4;
  param_1[3] = ((param_1[3] | uVar9) - ((param_1[3] ^ uVar9) >> 1 & 0x7fff7fff)) -
               (uint)(uVar10 < uVar4);
  uVar10 = *(uint *)((int)param_2 + param_3 + 4);
  uVar9 = *(uint *)((int)param_2 + param_3) | *puVar7;
  uVar4 = (*puVar7 ^ *(uint *)((int)param_2 + param_3)) >> 1 & 0x7fff7fff;
  *puVar7 = uVar9 - uVar4;
  puVar7[1] = ((uVar10 | puVar7[1]) - ((puVar7[1] ^ uVar10) >> 1 & 0x7fff7fff)) -
              (uint)(uVar9 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_3 + 8);
  uVar9 = *(uint *)((int)param_2 + param_3 + 0xc);
  uVar10 = puVar7[2] | uVar4;
  puVar6 = (uint *)((int)puVar11 + param_3);
  uVar4 = (puVar7[2] ^ uVar4) >> 1 & 0x7fff7fff;
  puVar7[2] = uVar10 - uVar4;
  puVar7[3] = ((puVar7[3] | uVar9) - ((puVar7[3] ^ uVar9) >> 1 & 0x7fff7fff)) -
              (uint)(uVar10 < uVar4);
  iVar2 = param_3 * 3;
  uVar4 = *(uint *)((int)param_2 + param_3 * 2);
  uVar10 = *(uint *)((int)param_2 + iVar1 + 4);
  uVar9 = uVar4 | *puVar5;
  uVar4 = (*puVar5 ^ uVar4) >> 1 & 0x7fff7fff;
  *puVar5 = uVar9 - uVar4;
  puVar5[1] = ((uVar10 | puVar5[1]) - ((puVar5[1] ^ uVar10) >> 1 & 0x7fff7fff)) -
              (uint)(uVar9 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar1 + 8);
  uVar9 = *(uint *)((int)param_2 + iVar1 + 0xc);
  uVar10 = puVar5[2] | uVar4;
  puVar8 = (uint *)((int)puVar6 + param_3);
  uVar4 = (puVar5[2] ^ uVar4) >> 1 & 0x7fff7fff;
  puVar5[2] = uVar10 - uVar4;
  puVar5[3] = ((puVar5[3] | uVar9) - ((puVar5[3] ^ uVar9) >> 1 & 0x7fff7fff)) -
              (uint)(uVar10 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_3 * 3);
  iVar1 = param_3 * 5;
  uVar10 = *(uint *)((int)param_2 + iVar2 + 4);
  puVar5 = (uint *)((int)puVar8 + param_3);
  uVar9 = uVar4 | *puVar11;
  uVar4 = (*puVar11 ^ uVar4) >> 1 & 0x7fff7fff;
  *puVar11 = uVar9 - uVar4;
  puVar11[1] = ((uVar10 | puVar11[1]) - ((puVar11[1] ^ uVar10) >> 1 & 0x7fff7fff)) -
               (uint)(uVar9 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar2 + 8);
  uVar9 = *(uint *)((int)param_2 + iVar2 + 0xc);
  uVar10 = puVar11[2] | uVar4;
  uVar4 = (puVar11[2] ^ uVar4) >> 1 & 0x7fff7fff;
  puVar11[2] = uVar10 - uVar4;
  puVar11[3] = ((puVar11[3] | uVar9) - ((puVar11[3] ^ uVar9) >> 1 & 0x7fff7fff)) -
               (uint)(uVar10 < uVar4);
  iVar2 = param_3 * 6;
  puVar7 = (uint *)((int)puVar5 + param_3);
  uVar9 = param_2[param_3 + 1];
  uVar10 = *puVar6 | param_2[param_3];
  uVar4 = (*puVar6 ^ param_2[param_3]) >> 1 & 0x7fff7fff;
  *puVar6 = uVar10 - uVar4;
  puVar6[1] = ((puVar6[1] | uVar9) - ((puVar6[1] ^ uVar9) >> 1 & 0x7fff7fff)) -
              (uint)(uVar10 < uVar4);
  uVar10 = param_2[param_3 + 3];
  uVar9 = puVar6[2] | param_2[param_3 + 2];
  uVar4 = (puVar6[2] ^ param_2[param_3 + 2]) >> 1 & 0x7fff7fff;
  puVar6[2] = uVar9 - uVar4;
  puVar6[3] = ((puVar6[3] | uVar10) - ((puVar6[3] ^ uVar10) >> 1 & 0x7fff7fff)) -
              (uint)(uVar9 < uVar4);
  iVar3 = param_3 * 7;
  uVar4 = *(uint *)((int)param_2 + param_3 * 5);
  uVar10 = *(uint *)((int)param_2 + iVar1 + 4);
  uVar9 = uVar4 | *puVar8;
  uVar4 = (*puVar8 ^ uVar4) >> 1 & 0x7fff7fff;
  *puVar8 = uVar9 - uVar4;
  puVar8[1] = ((uVar10 | puVar8[1]) - ((puVar8[1] ^ uVar10) >> 1 & 0x7fff7fff)) -
              (uint)(uVar9 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar1 + 8);
  uVar9 = *(uint *)((int)param_2 + iVar1 + 0xc);
  uVar10 = puVar8[2] | uVar4;
  uVar4 = (puVar8[2] ^ uVar4) >> 1 & 0x7fff7fff;
  puVar8[2] = uVar10 - uVar4;
  puVar8[3] = ((puVar8[3] | uVar9) - ((puVar8[3] ^ uVar9) >> 1 & 0x7fff7fff)) -
              (uint)(uVar10 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_3 * 6);
  uVar10 = *(uint *)((int)param_2 + iVar2 + 4);
  uVar9 = uVar4 | *puVar5;
  uVar4 = (*puVar5 ^ uVar4) >> 1 & 0x7fff7fff;
  *puVar5 = uVar9 - uVar4;
  puVar5[1] = ((uVar10 | puVar5[1]) - ((puVar5[1] ^ uVar10) >> 1 & 0x7fff7fff)) -
              (uint)(uVar9 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar2 + 8);
  uVar10 = *(uint *)((int)param_2 + iVar2 + 0xc);
  uVar9 = uVar4 | puVar5[2];
  uVar4 = (puVar5[2] ^ uVar4) >> 1 & 0x7fff7fff;
  puVar5[2] = uVar9 - uVar4;
  puVar5[3] = ((uVar10 | puVar5[3]) - ((puVar5[3] ^ uVar10) >> 1 & 0x7fff7fff)) -
              (uint)(uVar9 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_3 * 7);
  uVar9 = *(uint *)((int)param_2 + iVar3 + 4);
  uVar10 = *puVar7 | uVar4;
  uVar4 = (*puVar7 ^ uVar4) >> 1 & 0x7fff7fff;
  *puVar7 = uVar10 - uVar4;
  puVar7[1] = ((puVar7[1] | uVar9) - ((puVar7[1] ^ uVar9) >> 1 & 0x7fff7fff)) -
              (uint)(uVar10 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar3 + 8);
  uVar9 = *(uint *)((int)param_2 + iVar3 + 0xc);
  uVar10 = puVar7[2] | uVar4;
  uVar4 = (puVar7[2] ^ uVar4) >> 1 & 0x7fff7fff;
  puVar7[2] = uVar10 - uVar4;
  puVar7[3] = ((puVar7[3] | uVar9) - ((puVar7[3] ^ uVar9) >> 1 & 0x7fff7fff)) -
              (uint)(uVar10 < uVar4);
  return;
}
