// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x1c4、0x144。
// 名称：FUN_0002d3fc
// 地址：0x2d3fc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002d3fc(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  byte *local_5c;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;
  byte *local_30;

  iVar13 = *param_2;
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    iVar5 = *(int *)(param_1 + 0x1c4);
    uVar21 = *(uint *)(param_1 + 0x70);
    local_34 = *(byte **)(iVar13 + param_3 * 8);
    iVar9 = *(int *)(iVar5 + 0x10);
    iVar8 = *(int *)(iVar5 + 0x14);
    local_44 = *(byte **)(param_2[2] + param_3 * 4);
    local_3c = *(byte **)(iVar13 + param_3 * 8 + 4);
    iVar13 = *(int *)(iVar5 + 0x18);
    pbVar16 = *(byte **)(param_2[1] + param_3 * 4);
    local_38 = (byte *)*param_4;
    iVar5 = *(int *)(iVar5 + 0x1c);
    local_40 = (byte *)param_4[1];
    iVar10 = *(int *)(param_1 + 0x144);
    uVar7 = uVar21 >> 1;
    if (uVar7 != 0) {
      pbVar18 = local_44;
      pbVar20 = pbVar16;
      puVar11 = local_38;
      puVar12 = local_40;
      pbVar19 = local_34;
      pbVar2 = local_3c;
      do {
        local_5c = pbVar2 + 2;
        pbVar17 = pbVar20 + 1;
        iVar15 = *(int *)(iVar9 + (uint)*pbVar18 * 4) + iVar10;
        uVar21 = (uint)*pbVar19;
        iVar14 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar18 * 4) +
                           *(int *)(iVar5 + (uint)*pbVar20 * 4) >> 0x10);
        iVar6 = *(int *)(iVar8 + (uint)*pbVar20 * 4);
        *puVar11 = *(undefined1 *)(iVar15 + uVar21);
        iVar6 = iVar6 + iVar10;
        puVar11[1] = *(undefined1 *)(iVar14 + uVar21);
        puVar11[2] = *(undefined1 *)(iVar6 + uVar21);
        uVar21 = (uint)pbVar19[1];
        puVar11[3] = *(undefined1 *)(iVar15 + uVar21);
        puVar11[4] = *(undefined1 *)(iVar14 + uVar21);
        puVar11[5] = *(undefined1 *)(iVar6 + uVar21);
        uVar21 = (uint)*pbVar2;
        *puVar12 = *(undefined1 *)(iVar15 + uVar21);
        puVar12[1] = *(undefined1 *)(iVar14 + uVar21);
        puVar12[2] = *(undefined1 *)(iVar6 + uVar21);
        uVar21 = (uint)pbVar2[1];
        puVar12[3] = *(undefined1 *)(iVar15 + uVar21);
        puVar12[4] = *(undefined1 *)(iVar14 + uVar21);
        puVar12[5] = *(undefined1 *)(iVar6 + uVar21);
        pbVar18 = pbVar18 + 1;
        pbVar20 = pbVar17;
        puVar11 = puVar11 + 6;
        puVar12 = puVar12 + 6;
        pbVar19 = pbVar19 + 2;
        pbVar2 = local_5c;
      } while (pbVar17 != pbVar16 + uVar7);
      local_44 = local_44 + uVar7;
      local_34 = local_34 + uVar7 * 2;
      uVar21 = *(uint *)(param_1 + 0x70);
      local_3c = local_3c + uVar7 * 2;
      local_38 = local_38 + uVar7 * 6;
      local_40 = local_40 + uVar7 * 6;
      pbVar16 = pbVar16 + uVar7;
    }
    if ((int)(uVar21 << 0x1f) < 0) {
      uVar7 = (uint)*local_34;
      iVar9 = *(int *)(iVar9 + (uint)*local_44 * 4) + iVar10;
      iVar8 = *(int *)(iVar8 + (uint)*pbVar16 * 4) + iVar10;
      iVar10 = iVar10 + (*(int *)(iVar5 + (uint)*pbVar16 * 4) +
                         *(int *)(iVar13 + (uint)*local_44 * 4) >> 0x10);
      *local_38 = *(undefined1 *)(iVar9 + uVar7);
      local_38[1] = *(undefined1 *)(iVar10 + uVar7);
      local_38[2] = *(undefined1 *)(iVar8 + uVar7);
      uVar7 = (uint)*local_3c;
      *local_40 = *(undefined1 *)(iVar9 + uVar7);
      local_40[1] = *(undefined1 *)(iVar10 + uVar7);
      local_40[2] = *(undefined1 *)(iVar8 + uVar7);
    }
    break;
  case 7:
  case 0xc:
    iVar5 = *(int *)(param_1 + 0x1c4);
    uVar7 = *(uint *)(param_1 + 0x70);
    local_30 = *(byte **)(iVar13 + param_3 * 8);
    iVar8 = *(int *)(iVar5 + 0x10);
    local_3c = *(byte **)(param_2[1] + param_3 * 4);
    pbVar16 = *(byte **)(param_2[2] + param_3 * 4);
    uVar21 = uVar7 >> 1;
    iVar9 = *(int *)(iVar5 + 0x14);
    local_40 = *(byte **)(iVar13 + param_3 * 8 + 4);
    local_38 = (byte *)*param_4;
    iVar13 = *(int *)(iVar5 + 0x18);
    iVar5 = *(int *)(iVar5 + 0x1c);
    iVar10 = *(int *)(param_1 + 0x144);
    local_34 = (byte *)param_4[1];
    if (uVar21 != 0) {
      pbVar20 = pbVar16;
      pbVar19 = local_3c;
      puVar12 = local_38;
      puVar11 = local_34;
      pbVar2 = local_30;
      pbVar18 = local_40;
      do {
        local_5c = pbVar18 + 2;
        pbVar17 = pbVar20 + 1;
        uVar7 = (uint)*pbVar2;
        iVar15 = *(int *)(iVar8 + (uint)*pbVar20 * 4) + iVar10;
        iVar14 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar20 * 4) +
                           *(int *)(iVar5 + (uint)*pbVar19 * 4) >> 0x10);
        iVar6 = *(int *)(iVar9 + (uint)*pbVar19 * 4);
        *puVar12 = *(undefined1 *)(iVar15 + uVar7);
        iVar6 = iVar6 + iVar10;
        puVar12[1] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar12[3] = 0xff;
        puVar12[2] = uVar1;
        uVar7 = (uint)pbVar2[1];
        puVar12[4] = *(undefined1 *)(iVar15 + uVar7);
        puVar12[5] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar12[7] = 0xff;
        puVar12[6] = uVar1;
        uVar7 = (uint)*pbVar18;
        *puVar11 = *(undefined1 *)(iVar15 + uVar7);
        puVar11[1] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar11[3] = 0xff;
        puVar11[2] = uVar1;
        uVar7 = (uint)pbVar18[1];
        puVar11[4] = *(undefined1 *)(iVar15 + uVar7);
        puVar11[5] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar11[7] = 0xff;
        puVar11[6] = uVar1;
        pbVar20 = pbVar17;
        pbVar19 = pbVar19 + 1;
        puVar12 = puVar12 + 8;
        puVar11 = puVar11 + 8;
        pbVar2 = pbVar2 + 2;
        pbVar18 = local_5c;
      } while (pbVar17 != pbVar16 + uVar21);
      local_3c = local_3c + uVar21;
      local_30 = local_30 + uVar21 * 2;
      uVar7 = *(uint *)(param_1 + 0x70);
      local_40 = local_40 + uVar21 * 2;
      local_38 = local_38 + uVar21 * 8;
      local_34 = local_34 + uVar21 * 8;
      pbVar16 = pbVar16 + uVar21;
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      uVar7 = (uint)*local_30;
      iVar8 = *(int *)(iVar8 + (uint)*pbVar16 * 4) + iVar10;
      iVar9 = *(int *)(iVar9 + (uint)*local_3c * 4) + iVar10;
      iVar10 = iVar10 + (*(int *)(iVar5 + (uint)*local_3c * 4) +
                         *(int *)(iVar13 + (uint)*pbVar16 * 4) >> 0x10);
      *local_38 = *(undefined1 *)(iVar8 + uVar7);
      local_38[1] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      local_38[3] = 0xff;
      local_38[2] = uVar1;
      uVar7 = (uint)*local_40;
      *local_34 = *(undefined1 *)(iVar8 + uVar7);
      local_34[1] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      local_34[3] = 0xff;
      local_34[2] = uVar1;
    }
    break;
  case 8:
    iVar5 = *(int *)(param_1 + 0x1c4);
    uVar21 = *(uint *)(param_1 + 0x70);
    local_38 = *(byte **)(iVar13 + param_3 * 8);
    iVar9 = *(int *)(iVar5 + 0x10);
    iVar8 = *(int *)(iVar5 + 0x14);
    local_44 = *(byte **)(param_2[1] + param_3 * 4);
    local_34 = *(byte **)(iVar13 + param_3 * 8 + 4);
    iVar13 = *(int *)(iVar5 + 0x18);
    pbVar16 = *(byte **)(param_2[2] + param_3 * 4);
    local_3c = (byte *)*param_4;
    iVar5 = *(int *)(iVar5 + 0x1c);
    local_40 = (byte *)param_4[1];
    iVar10 = *(int *)(param_1 + 0x144);
    uVar7 = uVar21 >> 1;
    if (uVar7 != 0) {
      pbVar18 = local_44;
      pbVar20 = pbVar16;
      puVar11 = local_3c;
      puVar12 = local_40;
      pbVar19 = local_38;
      pbVar2 = local_34;
      do {
        local_5c = pbVar2 + 2;
        pbVar17 = pbVar20 + 1;
        iVar15 = *(int *)(iVar9 + (uint)*pbVar20 * 4) + iVar10;
        uVar21 = (uint)*pbVar19;
        iVar14 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar20 * 4) +
                           *(int *)(iVar5 + (uint)*pbVar18 * 4) >> 0x10);
        iVar6 = *(int *)(iVar8 + (uint)*pbVar18 * 4);
        puVar11[2] = *(undefined1 *)(iVar15 + uVar21);
        iVar6 = iVar6 + iVar10;
        puVar11[1] = *(undefined1 *)(iVar14 + uVar21);
        *puVar11 = *(undefined1 *)(iVar6 + uVar21);
        uVar21 = (uint)pbVar19[1];
        puVar11[5] = *(undefined1 *)(iVar15 + uVar21);
        puVar11[4] = *(undefined1 *)(iVar14 + uVar21);
        puVar11[3] = *(undefined1 *)(iVar6 + uVar21);
        uVar21 = (uint)*pbVar2;
        puVar12[2] = *(undefined1 *)(iVar15 + uVar21);
        puVar12[1] = *(undefined1 *)(iVar14 + uVar21);
        *puVar12 = *(undefined1 *)(iVar6 + uVar21);
        uVar21 = (uint)pbVar2[1];
        puVar12[5] = *(undefined1 *)(iVar15 + uVar21);
        puVar12[4] = *(undefined1 *)(iVar14 + uVar21);
        puVar12[3] = *(undefined1 *)(iVar6 + uVar21);
        pbVar18 = pbVar18 + 1;
        pbVar20 = pbVar17;
        puVar11 = puVar11 + 6;
        puVar12 = puVar12 + 6;
        pbVar19 = pbVar19 + 2;
        pbVar2 = local_5c;
      } while (pbVar17 != pbVar16 + uVar7);
      local_44 = local_44 + uVar7;
      local_38 = local_38 + uVar7 * 2;
      uVar21 = *(uint *)(param_1 + 0x70);
      local_34 = local_34 + uVar7 * 2;
      local_3c = local_3c + uVar7 * 6;
      local_40 = local_40 + uVar7 * 6;
      pbVar16 = pbVar16 + uVar7;
    }
    if ((int)(uVar21 << 0x1f) < 0) {
      uVar7 = (uint)*local_38;
      iVar9 = *(int *)(iVar9 + (uint)*pbVar16 * 4) + iVar10;
      iVar8 = *(int *)(iVar8 + (uint)*local_44 * 4) + iVar10;
      iVar10 = iVar10 + (*(int *)(iVar5 + (uint)*local_44 * 4) +
                         *(int *)(iVar13 + (uint)*pbVar16 * 4) >> 0x10);
      local_3c[2] = *(undefined1 *)(iVar9 + uVar7);
      local_3c[1] = *(undefined1 *)(iVar10 + uVar7);
      *local_3c = *(undefined1 *)(iVar8 + uVar7);
      uVar7 = (uint)*local_34;
      local_40[2] = *(undefined1 *)(iVar9 + uVar7);
      local_40[1] = *(undefined1 *)(iVar10 + uVar7);
      *local_40 = *(undefined1 *)(iVar8 + uVar7);
    }
    break;
  case 9:
  case 0xd:
    iVar5 = *(int *)(param_1 + 0x1c4);
    uVar7 = *(uint *)(param_1 + 0x70);
    local_38 = *(byte **)(iVar13 + param_3 * 8);
    iVar8 = *(int *)(iVar5 + 0x10);
    pbVar16 = *(byte **)(param_2[1] + param_3 * 4);
    uVar21 = uVar7 >> 1;
    local_34 = *(byte **)(param_2[2] + param_3 * 4);
    iVar9 = *(int *)(iVar5 + 0x14);
    local_40 = *(byte **)(iVar13 + param_3 * 8 + 4);
    local_30 = (byte *)*param_4;
    iVar13 = *(int *)(iVar5 + 0x18);
    iVar5 = *(int *)(iVar5 + 0x1c);
    iVar10 = *(int *)(param_1 + 0x144);
    local_3c = (byte *)param_4[1];
    if (uVar21 != 0) {
      pbVar20 = pbVar16;
      pbVar19 = local_34;
      puVar12 = local_30;
      puVar11 = local_3c;
      pbVar2 = local_38;
      pbVar18 = local_40;
      do {
        local_5c = pbVar18 + 2;
        pbVar17 = pbVar20 + 1;
        uVar7 = (uint)*pbVar2;
        iVar15 = *(int *)(iVar8 + (uint)*pbVar19 * 4) + iVar10;
        iVar14 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar19 * 4) +
                           *(int *)(iVar5 + (uint)*pbVar20 * 4) >> 0x10);
        iVar6 = *(int *)(iVar9 + (uint)*pbVar20 * 4);
        puVar12[2] = *(undefined1 *)(iVar15 + uVar7);
        iVar6 = iVar6 + iVar10;
        puVar12[1] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar12[3] = 0xff;
        *puVar12 = uVar1;
        uVar7 = (uint)pbVar2[1];
        puVar12[6] = *(undefined1 *)(iVar15 + uVar7);
        puVar12[5] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar12[7] = 0xff;
        puVar12[4] = uVar1;
        uVar7 = (uint)*pbVar18;
        puVar11[2] = *(undefined1 *)(iVar15 + uVar7);
        puVar11[1] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar11[3] = 0xff;
        *puVar11 = uVar1;
        uVar7 = (uint)pbVar18[1];
        puVar11[6] = *(undefined1 *)(iVar15 + uVar7);
        puVar11[5] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar11[7] = 0xff;
        puVar11[4] = uVar1;
        pbVar20 = pbVar17;
        pbVar19 = pbVar19 + 1;
        puVar12 = puVar12 + 8;
        puVar11 = puVar11 + 8;
        pbVar2 = pbVar2 + 2;
        pbVar18 = local_5c;
      } while (pbVar16 + uVar21 != pbVar17);
      local_34 = local_34 + uVar21;
      local_38 = local_38 + uVar21 * 2;
      uVar7 = *(uint *)(param_1 + 0x70);
      local_40 = local_40 + uVar21 * 2;
      local_30 = local_30 + uVar21 * 8;
      local_3c = local_3c + uVar21 * 8;
      pbVar16 = pbVar16 + uVar21;
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      uVar7 = (uint)*local_38;
      iVar8 = *(int *)(iVar8 + (uint)*local_34 * 4) + iVar10;
      iVar9 = *(int *)(iVar9 + (uint)*pbVar16 * 4) + iVar10;
      iVar10 = iVar10 + (*(int *)(iVar5 + (uint)*pbVar16 * 4) +
                         *(int *)(iVar13 + (uint)*local_34 * 4) >> 0x10);
      local_30[2] = *(undefined1 *)(iVar8 + uVar7);
      local_30[1] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      local_30[3] = 0xff;
      *local_30 = uVar1;
      uVar7 = (uint)*local_40;
      local_3c[2] = *(undefined1 *)(iVar8 + uVar7);
      local_3c[1] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      local_3c[3] = 0xff;
      *local_3c = uVar1;
    }
    break;
  case 10:
  case 0xe:
    iVar5 = *(int *)(param_1 + 0x1c4);
    uVar7 = *(uint *)(param_1 + 0x70);
    local_34 = *(byte **)(iVar13 + param_3 * 8);
    iVar8 = *(int *)(iVar5 + 0x10);
    local_38 = *(byte **)(param_2[1] + param_3 * 4);
    pbVar16 = *(byte **)(param_2[2] + param_3 * 4);
    uVar21 = uVar7 >> 1;
    iVar9 = *(int *)(iVar5 + 0x14);
    local_40 = *(byte **)(iVar13 + param_3 * 8 + 4);
    local_3c = (byte *)*param_4;
    iVar13 = *(int *)(iVar5 + 0x18);
    iVar5 = *(int *)(iVar5 + 0x1c);
    iVar10 = *(int *)(param_1 + 0x144);
    local_30 = (byte *)param_4[1];
    if (uVar21 != 0) {
      pbVar20 = pbVar16;
      pbVar19 = local_38;
      puVar12 = local_3c;
      puVar11 = local_30;
      pbVar2 = local_34;
      pbVar18 = local_40;
      do {
        local_5c = pbVar18 + 2;
        pbVar17 = pbVar20 + 1;
        uVar7 = (uint)*pbVar2;
        iVar15 = *(int *)(iVar8 + (uint)*pbVar20 * 4) + iVar10;
        iVar14 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar20 * 4) +
                           *(int *)(iVar5 + (uint)*pbVar19 * 4) >> 0x10);
        iVar6 = *(int *)(iVar9 + (uint)*pbVar19 * 4);
        puVar12[3] = *(undefined1 *)(iVar15 + uVar7);
        iVar6 = iVar6 + iVar10;
        puVar12[2] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        *puVar12 = 0xff;
        puVar12[1] = uVar1;
        uVar7 = (uint)pbVar2[1];
        puVar12[7] = *(undefined1 *)(iVar15 + uVar7);
        puVar12[6] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar12[4] = 0xff;
        puVar12[5] = uVar1;
        uVar7 = (uint)*pbVar18;
        puVar11[3] = *(undefined1 *)(iVar15 + uVar7);
        puVar11[2] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        *puVar11 = 0xff;
        puVar11[1] = uVar1;
        uVar7 = (uint)pbVar18[1];
        puVar11[7] = *(undefined1 *)(iVar15 + uVar7);
        puVar11[6] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar11[4] = 0xff;
        puVar11[5] = uVar1;
        pbVar20 = pbVar17;
        pbVar19 = pbVar19 + 1;
        puVar12 = puVar12 + 8;
        puVar11 = puVar11 + 8;
        pbVar2 = pbVar2 + 2;
        pbVar18 = local_5c;
      } while (pbVar17 != pbVar16 + uVar21);
      local_38 = local_38 + uVar21;
      local_34 = local_34 + uVar21 * 2;
      uVar7 = *(uint *)(param_1 + 0x70);
      local_40 = local_40 + uVar21 * 2;
      local_3c = local_3c + uVar21 * 8;
      local_30 = local_30 + uVar21 * 8;
      pbVar16 = pbVar16 + uVar21;
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      uVar7 = (uint)*local_34;
      iVar8 = *(int *)(iVar8 + (uint)*pbVar16 * 4) + iVar10;
      iVar9 = *(int *)(iVar9 + (uint)*local_38 * 4) + iVar10;
      iVar10 = iVar10 + (*(int *)(iVar5 + (uint)*local_38 * 4) +
                         *(int *)(iVar13 + (uint)*pbVar16 * 4) >> 0x10);
      local_3c[3] = *(undefined1 *)(iVar8 + uVar7);
      local_3c[2] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      *local_3c = 0xff;
      local_3c[1] = uVar1;
      uVar7 = (uint)*local_40;
      local_30[3] = *(undefined1 *)(iVar8 + uVar7);
      local_30[2] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      *local_30 = 0xff;
      local_30[1] = uVar1;
    }
    break;
  case 0xb:
  case 0xf:
    iVar5 = *(int *)(param_1 + 0x1c4);
    uVar7 = *(uint *)(param_1 + 0x70);
    local_38 = *(byte **)(iVar13 + param_3 * 8);
    iVar8 = *(int *)(iVar5 + 0x10);
    pbVar16 = *(byte **)(param_2[1] + param_3 * 4);
    uVar21 = uVar7 >> 1;
    local_3c = *(byte **)(param_2[2] + param_3 * 4);
    iVar9 = *(int *)(iVar5 + 0x14);
    local_40 = *(byte **)(iVar13 + param_3 * 8 + 4);
    local_34 = (byte *)*param_4;
    iVar13 = *(int *)(iVar5 + 0x18);
    iVar5 = *(int *)(iVar5 + 0x1c);
    iVar10 = *(int *)(param_1 + 0x144);
    local_30 = (byte *)param_4[1];
    if (uVar21 != 0) {
      pbVar20 = pbVar16;
      pbVar19 = local_3c;
      puVar12 = local_34;
      puVar11 = local_30;
      pbVar2 = local_38;
      pbVar18 = local_40;
      do {
        local_5c = pbVar18 + 2;
        pbVar17 = pbVar20 + 1;
        uVar7 = (uint)*pbVar2;
        iVar15 = *(int *)(iVar8 + (uint)*pbVar19 * 4) + iVar10;
        iVar14 = iVar10 + (*(int *)(iVar13 + (uint)*pbVar19 * 4) +
                           *(int *)(iVar5 + (uint)*pbVar20 * 4) >> 0x10);
        iVar6 = *(int *)(iVar9 + (uint)*pbVar20 * 4);
        puVar12[1] = *(undefined1 *)(iVar15 + uVar7);
        iVar6 = iVar6 + iVar10;
        puVar12[2] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        *puVar12 = 0xff;
        puVar12[3] = uVar1;
        uVar7 = (uint)pbVar2[1];
        puVar12[5] = *(undefined1 *)(iVar15 + uVar7);
        puVar12[6] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar12[4] = 0xff;
        puVar12[7] = uVar1;
        uVar7 = (uint)*pbVar18;
        puVar11[1] = *(undefined1 *)(iVar15 + uVar7);
        puVar11[2] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        *puVar11 = 0xff;
        puVar11[3] = uVar1;
        uVar7 = (uint)pbVar18[1];
        puVar11[5] = *(undefined1 *)(iVar15 + uVar7);
        puVar11[6] = *(undefined1 *)(iVar14 + uVar7);
        uVar1 = *(undefined1 *)(iVar6 + uVar7);
        puVar11[4] = 0xff;
        puVar11[7] = uVar1;
        pbVar20 = pbVar17;
        pbVar19 = pbVar19 + 1;
        puVar12 = puVar12 + 8;
        puVar11 = puVar11 + 8;
        pbVar2 = pbVar2 + 2;
        pbVar18 = local_5c;
      } while (pbVar17 != pbVar16 + uVar21);
      local_3c = local_3c + uVar21;
      local_38 = local_38 + uVar21 * 2;
      uVar7 = *(uint *)(param_1 + 0x70);
      local_40 = local_40 + uVar21 * 2;
      local_34 = local_34 + uVar21 * 8;
      local_30 = local_30 + uVar21 * 8;
      pbVar16 = pbVar16 + uVar21;
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      uVar7 = (uint)*local_38;
      iVar8 = *(int *)(iVar8 + (uint)*local_3c * 4) + iVar10;
      iVar9 = *(int *)(iVar9 + (uint)*pbVar16 * 4) + iVar10;
      iVar10 = iVar10 + (*(int *)(iVar5 + (uint)*pbVar16 * 4) +
                         *(int *)(iVar13 + (uint)*local_3c * 4) >> 0x10);
      local_34[1] = *(undefined1 *)(iVar8 + uVar7);
      local_34[2] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      *local_34 = 0xff;
      local_34[3] = uVar1;
      uVar7 = (uint)*local_40;
      local_30[1] = *(undefined1 *)(iVar8 + uVar7);
      local_30[2] = *(undefined1 *)(iVar10 + uVar7);
      uVar1 = *(undefined1 *)(iVar9 + uVar7);
      *local_30 = 0xff;
      local_30[3] = uVar1;
    }
    break;
  default:
    iVar5 = *(int *)(param_1 + 0x1c4);
    uVar7 = *(uint *)(param_1 + 0x70);
    local_50 = *(byte **)(iVar13 + param_3 * 8);
    iVar8 = *(int *)(iVar5 + 0x10);
    local_4c = *(byte **)(iVar13 + param_3 * 8 + 4);
    local_5c = *(byte **)(param_2[1] + param_3 * 4);
    iVar9 = *(int *)(iVar5 + 0x14);
    iVar10 = *(int *)(iVar5 + 0x18);
    iVar13 = *(int *)(iVar5 + 0x1c);
    local_54 = *(byte **)(param_2[2] + param_3 * 4);
    uVar21 = uVar7 >> 1;
    iVar5 = *(int *)(param_1 + 0x144);
    puVar12 = (undefined1 *)*param_4;
    puVar11 = (undefined1 *)param_4[1];
    if (uVar21 != 0) {
      pbVar18 = local_5c;
      puVar3 = puVar12;
      puVar4 = puVar11;
      pbVar16 = local_50;
      pbVar2 = local_4c;
      local_38 = local_54;
      do {
        uVar7 = (uint)*pbVar16;
        iVar15 = *(int *)(iVar8 + (uint)*local_38 * 4) + iVar5;
        pbVar20 = pbVar18 + 1;
        iVar6 = iVar5 + (*(int *)(iVar10 + (uint)*local_38 * 4) +
                         *(int *)(iVar13 + (uint)*pbVar18 * 4) >> 0x10);
        iVar14 = *(int *)(iVar9 + (uint)*pbVar18 * 4);
        *puVar3 = *(undefined1 *)(iVar15 + uVar7);
        iVar14 = iVar14 + iVar5;
        puVar3[1] = *(undefined1 *)(iVar6 + uVar7);
        puVar3[2] = *(undefined1 *)(iVar14 + uVar7);
        uVar7 = (uint)pbVar16[1];
        puVar3[3] = *(undefined1 *)(iVar15 + uVar7);
        puVar3[4] = *(undefined1 *)(iVar6 + uVar7);
        puVar3[5] = *(undefined1 *)(iVar14 + uVar7);
        uVar7 = (uint)*pbVar2;
        *puVar4 = *(undefined1 *)(iVar15 + uVar7);
        puVar4[1] = *(undefined1 *)(iVar6 + uVar7);
        puVar4[2] = *(undefined1 *)(iVar14 + uVar7);
        uVar7 = (uint)pbVar2[1];
        puVar4[3] = *(undefined1 *)(iVar15 + uVar7);
        puVar4[4] = *(undefined1 *)(iVar6 + uVar7);
        puVar4[5] = *(undefined1 *)(iVar14 + uVar7);
        pbVar18 = pbVar20;
        puVar3 = puVar3 + 6;
        puVar4 = puVar4 + 6;
        pbVar16 = pbVar16 + 2;
        pbVar2 = pbVar2 + 2;
        local_38 = local_38 + 1;
      } while (pbVar20 != local_5c + uVar21);
      local_54 = local_54 + uVar21;
      puVar12 = puVar12 + uVar21 * 6;
      local_50 = local_50 + uVar21 * 2;
      puVar11 = puVar11 + uVar21 * 6;
      local_4c = local_4c + uVar21 * 2;
      uVar7 = *(uint *)(param_1 + 0x70);
      local_5c = local_5c + uVar21;
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      uVar7 = (uint)*local_50;
      iVar8 = *(int *)(iVar8 + (uint)*local_54 * 4) + iVar5;
      iVar9 = *(int *)(iVar9 + (uint)*local_5c * 4) + iVar5;
      iVar5 = iVar5 + (*(int *)(iVar13 + (uint)*local_5c * 4) +
                       *(int *)(iVar10 + (uint)*local_54 * 4) >> 0x10);
      *puVar12 = *(undefined1 *)(iVar8 + uVar7);
      puVar12[1] = *(undefined1 *)(iVar5 + uVar7);
      puVar12[2] = *(undefined1 *)(iVar9 + uVar7);
      uVar7 = (uint)*local_4c;
      *puVar11 = *(undefined1 *)(iVar8 + uVar7);
      puVar11[1] = *(undefined1 *)(iVar5 + uVar7);
      puVar11[2] = *(undefined1 *)(iVar9 + uVar7);
    }
  }
  return;
}
