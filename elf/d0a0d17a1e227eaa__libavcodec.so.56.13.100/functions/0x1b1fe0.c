// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184aa0、FUN_00184ae8，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b1fe0
// 地址：0x1b1fe0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b1fe0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint auStack_6c8 [256];
  undefined4 local_2c8 [16];
  undefined1 auStack_288 [608];
  undefined4 uStack_28;

  FUN_00184aa0(auStack_6c8,param_2 + param_3);
  puVar7 = local_2c8;
  puVar3 = (undefined4 *)(param_3 * -2 + 2 + param_2);
  do {
    uVar5 = puVar3[1];
    uVar9 = puVar3[2];
    *puVar7 = *puVar3;
    puVar7[1] = uVar5;
    uVar5 = puVar3[3];
    uVar6 = puVar3[4];
    puVar7[2] = uVar9;
    puVar7[3] = uVar5;
    puVar7[4] = uVar6;
    uVar6 = puVar3[5];
    uVar5 = puVar3[6];
    puVar7[7] = puVar3[7];
    puVar7[5] = uVar6;
    puVar7[6] = uVar5;
    puVar7 = puVar7 + 8;
    puVar3 = (undefined4 *)((int)puVar3 + param_3);
  } while (puVar7 != &uStack_28);
  puVar17 = auStack_6c8 + 0x80;
  FUN_00184ae8(puVar17,auStack_288,0x20);
  piVar14 = param_1;
  puVar16 = auStack_6c8;
  puVar18 = puVar17;
  do {
    puVar15 = puVar16 + 8;
    uVar4 = puVar16[3];
    uVar12 = puVar16[1];
    uVar10 = *puVar16 | *puVar18;
    uVar8 = puVar18[1];
    uVar13 = puVar18[3];
    uVar1 = (*puVar16 ^ *puVar18) >> 1 & 0x7fff7fff;
    uVar11 = puVar16[2] | puVar18[2];
    uVar2 = (puVar16[2] ^ puVar18[2]) >> 1 & 0x7fff7fff;
    piVar14[2] = uVar11 - uVar2;
    piVar14[3] = ((uVar4 | uVar13) - ((uVar4 ^ uVar13) >> 1 & 0x7fff7fff)) - (uint)(uVar11 < uVar2);
    *piVar14 = uVar10 - uVar1;
    piVar14[1] = ((uVar12 | uVar8) - ((uVar12 ^ uVar8) >> 1 & 0x7fff7fff)) - (uint)(uVar10 < uVar1);
    piVar14 = (int *)((int)piVar14 + param_3);
    puVar16 = puVar15;
    puVar18 = puVar18 + 8;
  } while (puVar15 != puVar17);
  param_1 = param_1 + 4;
  puVar16 = auStack_6c8 + 4;
  puVar18 = auStack_6c8 + 0x86;
  do {
    puVar17 = puVar16 + 8;
    uVar10 = puVar16[1];
    uVar12 = puVar16[3];
    uVar4 = puVar18[-2] | *puVar16;
    uVar8 = puVar18[-1];
    uVar13 = puVar18[1];
    uVar1 = (*puVar16 ^ puVar18[-2]) >> 1 & 0x7fff7fff;
    uVar11 = puVar16[2] | *puVar18;
    uVar2 = (puVar16[2] ^ *puVar18) >> 1 & 0x7fff7fff;
    param_1[2] = uVar11 - uVar2;
    param_1[3] = ((uVar12 | uVar13) - ((uVar12 ^ uVar13) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar11 < uVar2);
    *param_1 = uVar4 - uVar1;
    param_1[1] = ((uVar8 | uVar10) - ((uVar10 ^ uVar8) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
    param_1 = (int *)((int)param_1 + param_3);
    puVar16 = puVar17;
    puVar18 = puVar18 + 8;
  } while (puVar17 != auStack_6c8 + 0x84);
  return;
}
