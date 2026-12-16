// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f194
// 地址：0x2f194
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0002f194(uint param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  uVar10 = 0;
  puVar4 = param_2;
  uVar2 = param_1;
  puVar3 = param_3;
  while( true ) {
    uVar9 = *puVar3;
    if (uVar2 < 0x10) break;
    uVar6 = *puVar4;
    uVar2 = uVar2 - 0x10;
    uVar7 = (uint)((ulonglong)param_4 * (ulonglong)uVar6);
    uVar11 = uVar10 + uVar7;
    *puVar3 = uVar11 + uVar9;
    uVar8 = puVar4[1];
    uVar7 = (uint)CARRY4(uVar11,uVar9) +
            (uint)CARRY4(uVar10,uVar7) + (int)((ulonglong)param_4 * (ulonglong)uVar6 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar8);
    uVar11 = uVar7 + uVar10;
    uVar9 = puVar3[1];
    puVar3[1] = uVar9 + uVar11;
    uVar6 = puVar4[2];
    uVar8 = (uint)CARRY4(uVar9,uVar11) +
            (uint)CARRY4(uVar7,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar8 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar6);
    uVar11 = uVar8 + uVar10;
    uVar7 = puVar3[2];
    puVar3[2] = uVar7 + uVar11;
    uVar9 = puVar4[3];
    uVar8 = (uint)CARRY4(uVar7,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar6 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[3];
    puVar3[3] = uVar6 + uVar11;
    uVar7 = puVar4[4];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[4];
    puVar3[4] = uVar6 + uVar11;
    uVar9 = puVar4[5];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[5];
    puVar3[5] = uVar6 + uVar11;
    uVar7 = puVar4[6];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[6];
    puVar3[6] = uVar6 + uVar11;
    uVar9 = puVar4[7];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[7];
    puVar3[7] = uVar6 + uVar11;
    uVar7 = puVar4[8];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[8];
    puVar3[8] = uVar6 + uVar11;
    uVar9 = puVar4[9];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[9];
    puVar3[9] = uVar6 + uVar11;
    uVar7 = puVar4[10];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[10];
    puVar3[10] = uVar6 + uVar11;
    uVar9 = puVar4[0xb];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[0xb];
    puVar3[0xb] = uVar6 + uVar11;
    uVar7 = puVar4[0xc];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[0xc];
    puVar3[0xc] = uVar6 + uVar11;
    uVar9 = puVar4[0xd];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[0xd];
    puVar3[0xd] = uVar6 + uVar11;
    uVar7 = puVar4[0xe];
    uVar8 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar11 = uVar8 + uVar10;
    uVar6 = puVar3[0xe];
    puVar3[0xe] = uVar6 + uVar11;
    uVar9 = puVar4[0xf];
    uVar7 = (uint)CARRY4(uVar6,uVar11) +
            (uint)CARRY4(uVar8,uVar10) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar10 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar8 = uVar7 + uVar10;
    uVar6 = puVar3[0xf];
    puVar3[0xf] = uVar6 + uVar8;
    uVar10 = (uint)CARRY4(uVar6,uVar8) +
             (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20) + (uint)CARRY4(uVar7,uVar10);
    puVar4 = puVar4 + 0x10;
    puVar3 = puVar3 + 0x10;
  }
  uVar2 = param_1 >> 4;
  param_1 = uVar2 * -0x10 + param_1;
  puVar5 = param_2 + uVar2 * 0x10;
  puVar1 = param_3 + uVar2 * 0x10;
  puVar3 = puVar1;
  puVar4 = puVar5;
  if (7 < param_1) {
    uVar6 = param_2[uVar2 * 0x10];
    param_1 = param_1 - 8;
    puVar3 = puVar1 + 8;
    puVar4 = puVar5 + 8;
    uVar7 = (uint)((ulonglong)param_4 * (ulonglong)uVar6);
    uVar11 = uVar10 + uVar7;
    param_3[uVar2 * 0x10] = uVar9 + uVar11;
    uVar8 = puVar5[1];
    uVar10 = (uint)CARRY4(uVar9,uVar11) +
             (uint)CARRY4(uVar10,uVar7) + (int)((ulonglong)param_4 * (ulonglong)uVar6 >> 0x20);
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)uVar8);
    uVar9 = uVar10 + uVar6;
    uVar2 = puVar1[1];
    puVar1[1] = uVar9 + uVar2;
    uVar7 = puVar5[2];
    uVar2 = (uint)CARRY4(uVar9,uVar2) +
            (uint)CARRY4(uVar10,uVar6) + (int)((ulonglong)param_4 * (ulonglong)uVar8 >> 0x20);
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar10 = uVar2 + uVar6;
    uVar9 = puVar1[2];
    puVar1[2] = uVar10 + uVar9;
    uVar8 = puVar5[3];
    uVar10 = (uint)CARRY4(uVar10,uVar9) +
             (uint)CARRY4(uVar2,uVar6) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)uVar8);
    uVar9 = uVar10 + uVar6;
    uVar2 = puVar1[3];
    puVar1[3] = uVar9 + uVar2;
    uVar7 = puVar5[4];
    uVar2 = (uint)CARRY4(uVar9,uVar2) +
            (uint)CARRY4(uVar10,uVar6) + (int)((ulonglong)param_4 * (ulonglong)uVar8 >> 0x20);
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar10 = uVar2 + uVar6;
    uVar9 = puVar1[4];
    puVar1[4] = uVar10 + uVar9;
    uVar8 = puVar5[5];
    uVar10 = (uint)CARRY4(uVar10,uVar9) +
             (uint)CARRY4(uVar2,uVar6) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)uVar8);
    uVar9 = uVar10 + uVar6;
    uVar2 = puVar1[5];
    puVar1[5] = uVar9 + uVar2;
    uVar7 = puVar5[6];
    uVar2 = (uint)CARRY4(uVar9,uVar2) +
            (uint)CARRY4(uVar10,uVar6) + (int)((ulonglong)param_4 * (ulonglong)uVar8 >> 0x20);
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)uVar7);
    uVar10 = uVar2 + uVar6;
    uVar9 = puVar1[6];
    puVar1[6] = uVar10 + uVar9;
    uVar8 = puVar5[7];
    uVar2 = (uint)CARRY4(uVar10,uVar9) +
            (uint)CARRY4(uVar2,uVar6) + (int)((ulonglong)param_4 * (ulonglong)uVar7 >> 0x20);
    uVar9 = (uint)((ulonglong)param_4 * (ulonglong)uVar8);
    uVar10 = uVar2 + uVar9;
    uVar6 = puVar1[7];
    puVar1[7] = uVar10 + uVar6;
    uVar10 = (uint)CARRY4(uVar10,uVar6) +
             (uint)CARRY4(uVar2,uVar9) + (int)((ulonglong)param_4 * (ulonglong)uVar8 >> 0x20);
  }
  puVar1 = puVar3;
  puVar5 = puVar4;
  while( true ) {
    uVar2 = *puVar1;
    if (puVar5 == puVar4 + param_1) break;
    uVar9 = *puVar5;
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)uVar9);
    uVar7 = uVar10 + uVar6;
    *puVar1 = uVar2 + uVar7;
    uVar10 = (uint)CARRY4(uVar2,uVar7) +
             (uint)CARRY4(uVar10,uVar6) + (int)((ulonglong)param_4 * (ulonglong)uVar9 >> 0x20);
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = puVar3 + param_1;
  do {
    bVar12 = CARRY4(*puVar3,uVar10);
    uVar2 = *puVar3 + uVar10;
    uVar10 = 1;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 1;
  } while (bVar12);
  return;
}
