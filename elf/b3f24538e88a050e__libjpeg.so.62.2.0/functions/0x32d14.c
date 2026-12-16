// 功能：实现 jpeg_idct_ifast：处理相关业务逻辑；操作全局量 LAB_00032ebe、LAB_00032d5a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_idct_ifast
// 地址：0x32d14
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_ifast(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  short sVar15;
  int iVar16;
  short sVar17;
  uint uVar18;
  short sVar19;
  uint uVar20;
  short sVar21;
  int iVar22;
  undefined8 *puVar23;
  int iVar24;
  uint uVar25;
  short sVar26;
  short sVar27;
  int iVar28;
  uint *puVar29;
  short sVar30;
  int *local_140;
  uint auStack_128 [16];
  uint local_e8 [8];
  uint local_c8 [8];
  uint local_a8 [8];
  uint local_88 [8];
  uint local_68 [8];
  uint local_48 [9];

  iVar12 = *(int *)(param_2 + 0x50);
  puVar29 = auStack_128;
  iVar24 = iVar12 + 2;
  iVar7 = *(int *)(param_1 + 0x144) + 0x80;
  do {
    puVar29 = puVar29 + 1;
    sVar26 = param_3[0x10];
    sVar9 = param_3[0x18];
    if ((param_3[8] == 0) && (sVar26 == 0)) {
      sVar17 = param_3[0x20];
      if (sVar9 != 0) goto LAB_00032ebe;
      sVar6 = param_3[0x28];
      if (sVar17 != 0) {
        sVar21 = param_3[0x30];
        sVar15 = param_3[0x38];
        sVar26 = 0;
        goto LAB_00032d5a;
      }
      sVar21 = param_3[0x30];
      if (sVar6 != 0) {
        sVar15 = param_3[0x38];
        sVar9 = 0;
        sVar26 = 0;
        goto LAB_00032d5a;
      }
      sVar15 = param_3[0x38];
      if (sVar21 != 0) {
        sVar9 = 0;
        sVar17 = 0;
        sVar26 = 0;
        goto LAB_00032d5a;
      }
      if (sVar15 != 0) {
        sVar6 = 0;
        sVar9 = 0;
        sVar17 = 0;
        sVar26 = 0;
        goto LAB_00032d5a;
      }
      uVar8 = (int)*param_3 * (int)*(short *)(iVar24 + -2);
      puVar29[-1] = uVar8;
      puVar29[7] = uVar8;
      puVar29[0xf] = uVar8;
      puVar29[0x17] = uVar8;
      puVar29[0x1f] = uVar8;
      puVar29[0x27] = uVar8;
      puVar29[0x2f] = uVar8;
      puVar29[0x37] = uVar8;
    }
    else {
      sVar17 = param_3[0x20];
LAB_00032ebe:
      sVar6 = param_3[0x28];
      sVar21 = param_3[0x30];
      sVar15 = param_3[0x38];
LAB_00032d5a:
      sVar15 = *(short *)(iVar24 + 0x6e) * sVar15;
      sVar30 = *(short *)(iVar24 + 0xe) * param_3[8];
      sVar6 = *(short *)(iVar24 + 0x4e) * sVar6;
      sVar9 = *(short *)(iVar24 + 0x2e) * sVar9;
      sVar10 = sVar15 + sVar30;
      sVar30 = sVar30 - sVar15;
      sVar21 = *(short *)(iVar24 + 0x5e) * sVar21;
      sVar15 = sVar6 - sVar9;
      sVar17 = *(short *)(iVar24 + 0x3e) * sVar17;
      sVar6 = sVar6 + sVar9;
      sVar26 = *(short *)(iVar24 + 0x1e) * sVar26;
      sVar19 = sVar10 + sVar6;
      sVar9 = *param_3 * *(short *)(iVar24 + -2);
      sVar5 = (short)((uint)(((int)sVar15 + (int)sVar30) * 0x1d900) >> 0x10);
      sVar2 = sVar5 + (short)((uint)(sVar15 * -0x29d) >> 8);
      sVar27 = sVar21 + sVar26;
      sVar11 = sVar9 - sVar17;
      sVar15 = ((short)((uint)(((int)sVar10 - (int)sVar6) * 0x16a) >> 8) + sVar19) - sVar2;
      sVar17 = sVar17 + sVar9;
      sVar9 = sVar17 - sVar27;
      sVar17 = sVar27 + sVar17;
      sVar6 = (short)((uint)(((int)sVar26 - (int)sVar21) * 0x16a00) >> 0x10);
      sVar26 = (sVar11 + sVar27) - sVar6;
      sVar6 = (sVar11 - sVar27) + sVar6;
      iVar16 = (int)(short)(((short)((uint)(sVar30 * 0x115) >> 8) - sVar5) + sVar15);
      iVar22 = (int)(short)(sVar2 - sVar19);
      puVar29[0x1f] = sVar9 + iVar16;
      puVar29[0x17] = sVar9 - iVar16;
      puVar29[7] = sVar6 + iVar22;
      puVar29[0x2f] = sVar6 - iVar22;
      puVar29[0xf] = (int)sVar26 + (int)sVar15;
      puVar29[0x27] = (int)sVar26 - (int)sVar15;
      puVar29[-1] = (int)sVar17 + (int)sVar19;
      puVar29[0x37] = (int)sVar17 - (int)sVar19;
    }
    iVar24 = iVar24 + 2;
    param_3 = param_3 + 1;
  } while (iVar12 + 0x12 != iVar24);
  puVar29 = auStack_128;
  local_140 = (int *)(param_4 + -4);
  do {
    puVar29 = puVar29 + 8;
    uVar8 = puVar29[-6];
    uVar20 = puVar29[-5];
    local_140 = local_140 + 1;
    puVar23 = (undefined8 *)(*local_140 + param_5);
    if ((puVar29[-7] == 0) && (uVar8 == 0)) {
      uVar14 = puVar29[-4];
      if (uVar20 != 0) goto LAB_00033066;
      uVar13 = puVar29[-3];
      if (uVar14 != 0) {
        uVar18 = puVar29[-2];
        uVar25 = puVar29[-1];
        uVar8 = 0;
        goto LAB_00032f00;
      }
      uVar18 = puVar29[-2];
      if (uVar13 != 0) {
        uVar25 = puVar29[-1];
        uVar8 = 0;
        uVar20 = 0;
        goto LAB_00032f00;
      }
      uVar25 = puVar29[-1];
      if (uVar18 != 0) {
        uVar8 = 0;
        uVar14 = 0;
        uVar20 = 0;
        goto LAB_00032f00;
      }
      if (uVar25 != 0) {
        uVar8 = 0;
        uVar13 = 0;
        uVar14 = 0;
        uVar20 = 0;
        goto LAB_00032f00;
      }
      uVar1 = *(undefined1 *)(iVar7 + ((puVar29[-8] & 0x7fff) >> 5));
      uVar3 = CONCAT11(uVar1,uVar1);
      uVar4 = CONCAT22(uVar3,uVar3);
      *puVar23 = CONCAT44(uVar4,uVar4);
    }
    else {
      uVar14 = puVar29[-4];
LAB_00033066:
      uVar13 = puVar29[-3];
      uVar18 = puVar29[-2];
      uVar25 = puVar29[-1];
LAB_00032f00:
      sVar21 = (short)puVar29[-7];
      sVar9 = sVar21 - (short)uVar25;
      sVar26 = (short)uVar13 - (short)uVar20;
      sVar21 = (short)uVar25 + sVar21;
      sVar6 = (short)uVar20 + (short)uVar13;
      sVar17 = sVar21 + sVar6;
      sVar15 = (short)((uint)(((int)sVar26 + (int)sVar9) * 0x1d900) >> 0x10);
      sVar26 = sVar15 + (short)((uint)(sVar26 * -0x29d) >> 8);
      uVar13 = (uint)(ushort)puVar29[-8] + (uVar14 & 0xffff);
      uVar25 = uVar8 + uVar18 & 0xffff;
      iVar12 = uVar25 + (uVar13 & 0xffff);
      uVar20 = (ushort)puVar29[-8] - uVar14 & 0xffff;
      uVar8 = (uint)(((int)(short)uVar8 - (int)(short)uVar18) * 0x16a00) >> 0x10;
      iVar22 = (int)(short)(sVar26 - sVar17);
      iVar16 = uVar13 - uVar25;
      *(undefined1 *)(*local_140 + param_5) =
           *(undefined1 *)(iVar7 + (((int)(short)iVar12 + (int)sVar17 & 0x7fffU) >> 5));
      iVar28 = (uVar20 - uVar25) + uVar8;
      sVar26 = ((short)((uint)(((int)sVar21 - (int)sVar6) * 0x16a) >> 8) + sVar17) - sVar26;
      *(undefined1 *)((int)puVar23 + 7) =
           *(undefined1 *)(iVar7 + ((iVar12 - sVar17 & 0x7fffU) >> 5));
      iVar12 = (uVar20 + uVar25) - uVar8;
      *(undefined1 *)((int)puVar23 + 1) =
           *(undefined1 *)(iVar7 + (((short)iVar28 + iVar22 & 0x7fffU) >> 5));
      iVar24 = (int)(short)(((short)((uint)(sVar9 * 0x115) >> 8) - sVar15) + sVar26);
      *(undefined1 *)((int)puVar23 + 6) =
           *(undefined1 *)(iVar7 + ((iVar28 - iVar22 & 0x7fffU) >> 5));
      *(undefined1 *)((int)puVar23 + 2) =
           *(undefined1 *)(iVar7 + (((int)(short)iVar12 + (int)sVar26 & 0x7fffU) >> 5));
      *(undefined1 *)((int)puVar23 + 5) =
           *(undefined1 *)(iVar7 + ((iVar12 - sVar26 & 0x7fffU) >> 5));
      *(undefined1 *)((int)puVar23 + 4) =
           *(undefined1 *)(iVar7 + (((short)iVar16 + iVar24 & 0x7fffU) >> 5));
      *(undefined1 *)((int)puVar23 + 3) =
           *(undefined1 *)(iVar7 + ((iVar16 - iVar24 & 0x7fffU) >> 5));
    }
    if ((int *)(param_4 + 0x1c) == local_140) {
      return;
    }
  } while( true );
}
