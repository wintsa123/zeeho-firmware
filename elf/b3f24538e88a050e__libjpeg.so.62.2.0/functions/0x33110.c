// 功能：实现 jpeg_idct_islow：处理相关业务逻辑；操作全局量 LAB_00033304、LAB_00033190，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_idct_islow
// 地址：0x33110
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_islow(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined8 *puVar15;
  int iVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  int iVar24;
  int iVar25;
  short sVar26;
  int iVar27;
  int local_160;
  int local_15c;
  int local_158;
  int *local_154;
  int local_150;
  int aiStack_128 [16];
  int local_e8 [8];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [8];
  int local_48 [9];

  iVar6 = *(int *)(param_2 + 0x50);
  piVar14 = aiStack_128;
  iVar22 = iVar6 + 2;
  iVar8 = *(int *)(param_1 + 0x144) + 0x80;
  do {
    piVar14 = piVar14 + 1;
    sVar17 = param_3[0x10];
    sVar11 = param_3[0x18];
    if ((param_3[8] == 0) && (sVar17 == 0)) {
      sVar2 = param_3[0x20];
      if (sVar11 != 0) goto LAB_00033304;
      sVar5 = param_3[0x28];
      if (sVar2 != 0) {
        sVar26 = param_3[0x30];
        sVar23 = param_3[0x38];
        sVar17 = 0;
        goto LAB_00033190;
      }
      if (sVar5 != 0) {
        sVar26 = param_3[0x30];
        sVar23 = param_3[0x38];
        sVar11 = 0;
        sVar17 = 0;
        goto LAB_00033190;
      }
      sVar26 = param_3[0x30];
      sVar23 = param_3[0x38];
      if (sVar26 != 0) {
        sVar11 = 0;
        sVar17 = 0;
        sVar2 = 0;
        goto LAB_00033190;
      }
      if (sVar23 != 0) {
        sVar11 = 0;
        sVar5 = 0;
        sVar17 = 0;
        sVar2 = 0;
        goto LAB_00033190;
      }
      iVar24 = (int)*param_3 * (int)*(short *)(iVar22 + -2) * 4;
      piVar14[-1] = iVar24;
      piVar14[7] = iVar24;
      piVar14[0xf] = iVar24;
      piVar14[0x17] = iVar24;
      piVar14[0x1f] = iVar24;
      piVar14[0x27] = iVar24;
      piVar14[0x2f] = iVar24;
      piVar14[0x37] = iVar24;
    }
    else {
      sVar2 = param_3[0x20];
LAB_00033304:
      sVar5 = param_3[0x28];
      sVar26 = param_3[0x30];
      sVar23 = param_3[0x38];
LAB_00033190:
      iVar25 = (int)*(short *)(iVar22 + 0x2e) * (int)sVar11;
      iVar12 = (int)*(short *)(iVar22 + 0x4e) * (int)sVar5;
      iVar24 = (int)*(short *)(iVar22 + 0x6e) * (int)sVar23;
      iVar7 = (int)*(short *)(iVar22 + 0xe) * (int)param_3[8];
      iVar18 = (int)*(short *)(iVar22 + 0x1e) * (int)sVar17;
      iVar27 = (int)*(short *)(iVar22 + 0x5e) * (int)sVar26;
      iVar16 = (iVar24 + iVar25 + iVar12 + iVar7) * 0x25a1;
      iVar9 = (iVar24 + iVar25) * -0x3ec5 + iVar16;
      iVar16 = (iVar12 + iVar7) * -0xc7c + iVar16;
      iVar20 = (iVar24 + iVar7) * -0x1ccd;
      iVar19 = (iVar12 + iVar25) * -0x5203;
      iVar13 = (int)*param_3 * (int)*(short *)(iVar22 + -2);
      iVar24 = iVar24 * 0x98e + iVar20 + iVar9;
      iVar20 = iVar7 * 0x300b + iVar20 + iVar16;
      iVar21 = (int)*(short *)(iVar22 + 0x3e) * (int)sVar2;
      iVar10 = (iVar18 + iVar27) * 0x1151;
      iVar18 = iVar18 * 0x187e + iVar10;
      iVar10 = iVar27 * -0x3b21 + iVar10;
      iVar7 = iVar12 * 0x41b3 + iVar16 + iVar19;
      iVar16 = iVar25 * 0x6254 + iVar19 + iVar9;
      iVar9 = (iVar13 + iVar21) * 0x2000;
      iVar12 = (iVar13 - iVar21) * 0x2000;
      iVar13 = iVar18 + iVar9;
      iVar9 = iVar9 - iVar18;
      iVar18 = iVar10 + iVar12;
      iVar12 = iVar12 - iVar10;
      piVar14[0x37] = (iVar13 - iVar20) + 0x400 >> 0xb;
      piVar14[0x27] = (iVar12 - iVar7) + 0x400 >> 0xb;
      piVar14[7] = iVar18 + iVar16 + 0x400 >> 0xb;
      piVar14[-1] = iVar13 + iVar20 + 0x400 >> 0xb;
      piVar14[0x2f] = (iVar18 - iVar16) + 0x400 >> 0xb;
      piVar14[0xf] = iVar12 + iVar7 + 0x400 >> 0xb;
      piVar14[0x17] = iVar9 + iVar24 + 0x400 >> 0xb;
      piVar14[0x1f] = (iVar9 - iVar24) + 0x400 >> 0xb;
    }
    iVar22 = iVar22 + 2;
    param_3 = param_3 + 1;
  } while (iVar6 + 0x12 != iVar22);
  piVar14 = aiStack_128;
  local_154 = (int *)(param_4 + -4);
  do {
    piVar14 = piVar14 + 8;
    iVar24 = piVar14[-7];
    iVar22 = piVar14[-4];
    local_154 = local_154 + 1;
    puVar15 = (undefined8 *)(*local_154 + param_5);
    iVar6 = piVar14[-6];
    local_160 = piVar14[-5];
    if ((((iVar24 == 0) && (iVar6 == 0)) && (local_160 == 0)) && (iVar6 = 0, iVar22 == 0)) {
      local_15c = piVar14[-3];
      if (local_15c != 0) {
        local_150 = piVar14[-2];
        local_158 = piVar14[-1];
        iVar6 = 0;
        local_160 = 0;
        goto LAB_000333c4;
      }
      local_150 = piVar14[-2];
      if (local_150 != 0) {
        local_158 = piVar14[-1];
        iVar6 = 0;
        iVar22 = 0;
        local_160 = 0;
        goto LAB_000333c4;
      }
      local_158 = piVar14[-1];
      if (local_158 != 0) {
        iVar6 = 0;
        iVar22 = 0;
        local_160 = 0;
        local_15c = 0;
        goto LAB_000333c4;
      }
      uVar1 = *(undefined1 *)(iVar8 + ((piVar14[-8] + 0x10U & 0x7fff) >> 5));
      uVar3 = CONCAT11(uVar1,uVar1);
      uVar4 = CONCAT22(uVar3,uVar3);
      *puVar15 = CONCAT44(uVar4,uVar4);
    }
    else {
      local_15c = piVar14[-3];
      local_150 = piVar14[-2];
      local_158 = piVar14[-1];
LAB_000333c4:
      iVar19 = (local_160 + local_158 + iVar24 + local_15c) * 0x25a1;
      iVar10 = (iVar24 + local_15c) * -0xc7c + iVar19;
      iVar12 = (iVar24 + local_158) * -0x1ccd;
      iVar9 = (iVar6 + local_150) * 0x1151;
      iVar7 = iVar6 * 0x187e + iVar9;
      iVar19 = (local_160 + local_158) * -0x3ec5 + iVar19;
      iVar20 = (local_160 + local_15c) * -0x5203;
      iVar6 = iVar24 * 0x300b + iVar12 + iVar10;
      iVar9 = local_150 * -0x3b21 + iVar9;
      iVar24 = (piVar14[-8] + iVar22) * 0x2000;
      iVar13 = iVar7 + iVar24;
      iVar16 = local_160 * 0x6254 + iVar20 + iVar19;
      iVar22 = (piVar14[-8] - iVar22) * 0x2000;
      iVar18 = iVar9 + iVar22;
      *(undefined1 *)(*local_154 + param_5) =
           *(undefined1 *)(iVar8 + ((iVar13 + iVar6 + 0x20000U & 0xfffffff) >> 0x12));
      iVar22 = iVar22 - iVar9;
      iVar20 = local_15c * 0x41b3 + iVar20 + iVar10;
      *(undefined1 *)((int)puVar15 + 7) =
           *(undefined1 *)(iVar8 + (((iVar13 - iVar6) + 0x20000U & 0xfffffff) >> 0x12));
      *(undefined1 *)((int)puVar15 + 1) =
           *(undefined1 *)(iVar8 + ((iVar18 + iVar16 + 0x20000U & 0xfffffff) >> 0x12));
      iVar6 = local_158 * 0x98e + iVar19 + iVar12;
      *(undefined1 *)((int)puVar15 + 6) =
           *(undefined1 *)(iVar8 + (((iVar18 - iVar16) + 0x20000U & 0xfffffff) >> 0x12));
      iVar24 = iVar24 - iVar7;
      *(undefined1 *)((int)puVar15 + 2) =
           *(undefined1 *)(iVar8 + ((iVar22 + iVar20 + 0x20000U & 0xfffffff) >> 0x12));
      *(undefined1 *)((int)puVar15 + 5) =
           *(undefined1 *)(iVar8 + (((iVar22 - iVar20) + 0x20000U & 0xfffffff) >> 0x12));
      *(undefined1 *)((int)puVar15 + 3) =
           *(undefined1 *)(iVar8 + ((iVar24 + iVar6 + 0x20000U & 0xfffffff) >> 0x12));
      *(undefined1 *)((int)puVar15 + 4) =
           *(undefined1 *)(iVar8 + (((iVar24 - iVar6) + 0x20000U & 0xfffffff) >> 0x12));
    }
    if (local_154 == (int *)(param_4 + 0x1c)) {
      return;
    }
  } while( true );
}
