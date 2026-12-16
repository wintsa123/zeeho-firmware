// 功能：实现 TT_RunIns：解析输入并执行相应处理流程；调用 FUN_00021108、FUN_00025240、FUN_000251f0、FT_MulDiv、FUN_00021248，操作全局量 LAB_00020f58_1、LAB_00020f64_1，按多分支选择处理路径，包含循环遍历。
// 名称：TT_RunIns
// 地址：0x26084
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int TT_RunIns(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  char cVar16;
  byte bVar17;
  uint uVar18;
  code *pcVar19;
  byte *pbVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  ushort uVar27;
  int iVar28;
  uint *puVar29;
  int iVar30;
  uint uVar31;
  ushort uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  short sVar40;
  ushort uVar41;
  undefined4 uVar42;
  ushort local_56;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;

  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(short *)(param_1 + 0xd8) == *(short *)(param_1 + 0xda)) {
    *(undefined1 **)(param_1 + 0x250) = &LAB_00020f58_1;
    *(undefined1 **)(param_1 + 0x254) = &LAB_00020f64_1;
    *(undefined1 **)(param_1 + 600) = &LAB_00020f70_1;
  }
  else {
    *(undefined4 *)(param_1 + 0x250) = 0x21d21;
    *(undefined4 *)(param_1 + 0x254) = 0x21d01;
    *(undefined4 *)(param_1 + 600) = 0x21cdd;
  }
  FUN_00021108(param_1);
  switch(*(undefined1 *)(param_1 + 0x138)) {
  case 0:
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022b10_1;
    break;
  case 1:
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022ad8_1;
    break;
  case 2:
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022ba8_1;
    break;
  case 3:
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022b40_1;
    break;
  case 4:
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022b70_1;
    break;
  case 5:
    *(undefined1 **)(param_1 + 0x238) = &LAB_00025c34_1;
    break;
  case 6:
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022be0_1;
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x238) = 0x22c35;
  }
  iVar39 = 0;
  iVar4 = *(int *)(param_1 + 0x168);
  iVar28 = *(int *)(param_1 + 0x16c);
LAB_00026106:
  iVar13 = *(int *)(param_1 + 0x164);
  uVar18 = (uint)*(byte *)(iVar13 + iVar4);
  cVar16 = (&DAT_000509dc)[uVar18];
  iVar9 = (int)cVar16;
  *(byte *)(param_1 + 0x170) = *(byte *)(iVar13 + iVar4);
  *(int *)(param_1 + 0x174) = iVar9;
  if (iVar9 < 0) {
    if (iVar4 + 1 < iVar28) {
      iVar9 = 2 - (int)(short)(ushort)*(byte *)(iVar13 + iVar4 + 1) * (int)(short)cVar16;
      *(int *)(param_1 + 0x174) = iVar9;
      goto LAB_0002611e;
    }
    goto LAB_0002651a;
  }
LAB_0002611e:
  if (iVar28 < iVar9 + iVar4) goto LAB_0002651a;
  uVar33 = (uint)(byte)(&DAT_00050d90)[uVar18];
  uVar5 = (uint)((byte)(&DAT_00050d90)[uVar18] >> 4);
  iVar4 = *(int *)(param_1 + 0x10) - uVar5;
  *(int *)(param_1 + 0x1c) = iVar4;
  if (iVar4 < 0) {
    if (*(char *)(param_1 + 0x231) != '\0') {
      iVar28 = 0x81;
      *(undefined4 *)(param_1 + 0xc) = 0x81;
      goto LAB_00026490;
    }
    if (uVar5 != 0) {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x18) + -4);
      uVar32 = 0;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        uVar32 = uVar32 + 1;
        uVar18 = (uint)*(byte *)(param_1 + 0x170);
        uVar33 = (uint)(byte)(&DAT_00050d90)[uVar18];
      } while (uVar32 < (byte)(&DAT_00050d90)[uVar18] >> 4);
    }
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  uVar33 = (uVar33 & 0xf) + iVar4;
  *(uint *)(param_1 + 0x20) = uVar33;
  if (uVar5 < uVar33) {
LAB_0002653c:
    iVar28 = 0x82;
    *(undefined4 *)(param_1 + 0xc) = 0x82;
    goto LAB_00026490;
  }
  iVar9 = *(int *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x178) = 1;
  puVar29 = (uint *)(iVar9 + iVar4 * 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  switch(uVar18) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar41 = (ushort)((uVar18 & 1) << 0xe);
    uVar32 = uVar41 ^ 0x4000;
    if (uVar18 < 4) {
      *(ushort *)(param_1 + 0x126) = uVar41;
      *(ushort *)(param_1 + 0x122) = uVar41;
      *(ushort *)(param_1 + 0x128) = uVar32;
      *(ushort *)(param_1 + 0x124) = uVar32;
    }
    if (-1 < (int)(uVar18 << 0x1e)) {
      *(ushort *)(param_1 + 0x12a) = uVar41;
      *(ushort *)(param_1 + 300) = uVar32;
    }
    goto LAB_00026572;
  case 6:
  case 7:
    iVar4 = FUN_00025240(param_1,(short)puVar29[1],*(undefined2 *)(iVar9 + iVar4 * 4),uVar18,
                         param_1 + 0x126);
    if (iVar4 != 0) goto LAB_0002645e;
    goto LAB_00026890;
  case 8:
  case 9:
    iVar4 = FUN_00025240(param_1,(short)puVar29[1],*(undefined2 *)(iVar9 + iVar4 * 4),uVar18,
                         param_1 + 0x12a);
    if (iVar4 != 0) goto LAB_0002645e;
    goto LAB_00026572;
  case 10:
    FUN_000251f0((int)*(short *)(iVar9 + iVar4 * 4),(int)(short)puVar29[1],param_1 + 0x126,
                 param_1 + 0x128);
LAB_00026890:
    *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_1 + 0x126);
    FUN_00021108(param_1);
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0xb:
    FUN_000251f0((int)*(short *)(iVar9 + iVar4 * 4),(int)(short)puVar29[1],param_1 + 0x12a,
                 param_1 + 300);
LAB_00026572:
    FUN_00021108(param_1);
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0xc:
    sVar40 = *(short *)(param_1 + 0x128);
    *(int *)(iVar9 + iVar4 * 4) = (int)*(short *)(param_1 + 0x126);
    puVar29[1] = (int)sVar40;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0xd:
    sVar40 = *(short *)(param_1 + 300);
    *(int *)(iVar9 + iVar4 * 4) = (int)*(short *)(param_1 + 0x12a);
    puVar29[1] = (int)sVar40;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0xe:
    *(undefined4 *)(param_1 + 0x12a) = *(undefined4 *)(param_1 + 0x126);
    FUN_00021108(param_1);
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0xf:
    uVar18 = puVar29[3] & 0xffff;
    uVar5 = puVar29[4] & 0xffff;
    if (uVar18 < uVar5) {
      uVar18 = uVar5;
    }
    if (uVar18 < *(ushort *)(param_1 + 0x2c)) {
      uVar18 = puVar29[1] & 0xffff;
      uVar5 = puVar29[2] & 0xffff;
      if (uVar18 < uVar5) {
        uVar18 = uVar5;
      }
      if ((uVar18 < *(ushort *)(param_1 + 0x50)) &&
         ((*puVar29 & 0xffff) < (uint)*(ushort *)(param_1 + 0x74))) {
        uVar33 = puVar29[3] & 0xffff;
        uVar18 = puVar29[4] & 0xffff;
        iVar30 = *(int *)(param_1 + 0x34);
        uVar31 = puVar29[1] & 0xffff;
        uVar21 = puVar29[2] & 0xffff;
        iVar28 = *(int *)(iVar30 + uVar33 * 8 + 4);
        iVar4 = *(int *)(param_1 + 0x58);
        iVar10 = uVar31 * 8;
        iVar9 = *(int *)(iVar4 + uVar31 * 8);
        uVar5 = *puVar29 & 0xffff;
        iVar11 = *(int *)(iVar30 + uVar18 * 8 + 4);
        iVar25 = iVar28 - iVar11;
        iVar34 = *(int *)(iVar4 + iVar10 + 4);
        iVar13 = *(int *)(iVar4 + uVar21 * 8) - iVar9;
        iVar35 = *(int *)(iVar30 + uVar33 * 8);
        iVar37 = *(int *)(iVar4 + uVar21 * 8 + 4) - iVar34;
        iVar36 = *(int *)(iVar30 + uVar18 * 8) - iVar35;
        *(byte *)(*(int *)(param_1 + 0x84) + uVar5) =
             *(byte *)(*(int *)(param_1 + 0x84) + uVar5) | 0x18;
        iVar4 = FT_MulDiv(iVar13,iVar25,0x40);
        iVar30 = FT_MulDiv(iVar37,iVar36,0x40);
        uVar38 = iVar4 + iVar30;
        iVar4 = FT_MulDiv(iVar13,iVar36,0x40);
        iVar30 = FT_MulDiv(iVar37,iVar11 - iVar28,0x40);
        iVar4 = iVar4 + iVar30;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < (int)(((uVar38 ^ (int)uVar38 >> 0x1f) - ((int)uVar38 >> 0x1f)) * 0x13)) {
          iVar4 = FT_MulDiv(iVar35 - iVar9,iVar25,0x40);
          iVar28 = FT_MulDiv(iVar28 - iVar34,iVar36,0x40);
          iVar9 = FT_MulDiv(iVar4 + iVar28,iVar13,uVar38);
          iVar4 = FT_MulDiv(iVar4 + iVar28,iVar37,uVar38);
          iVar13 = *(int *)(param_1 + 0x7c);
          iVar30 = *(int *)(iVar10 + *(int *)(param_1 + 0x58) + 4);
          iVar28 = *(int *)(param_1 + 0xc);
          *(int *)(iVar13 + uVar5 * 8) = iVar9 + *(int *)(*(int *)(param_1 + 0x58) + uVar31 * 8);
          *(int *)(iVar13 + uVar5 * 8 + 4) = iVar30 + iVar4;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x58);
          iVar28 = *(int *)(param_1 + 0x34);
          uVar38 = *(int *)(uVar21 * 8 + iVar4 + 4) + *(int *)(iVar10 + iVar4 + 4) +
                   *(int *)(uVar33 * 8 + iVar28 + 4) + *(int *)(uVar18 * 8 + iVar28 + 4);
          uVar33 = *(int *)(iVar4 + uVar21 * 8) + *(int *)(iVar4 + uVar31 * 8) +
                   *(int *)(iVar28 + uVar33 * 8) + *(int *)(iVar28 + uVar18 * 8);
          iVar4 = *(int *)(param_1 + 0x7c);
          uVar18 = uVar38 & ~((int)uVar38 >> 0x20);
          if ((int)uVar38 < 0) {
            uVar18 = uVar38 + 3;
          }
          uVar31 = uVar33 + 3 & (int)uVar33 >> 0x20;
          if (-1 < (int)uVar38) {
            uVar31 = uVar33;
          }
          iVar28 = *(int *)(param_1 + 0xc);
          *(int *)(iVar4 + uVar5 * 8) = (int)uVar31 >> 2;
          *(int *)(iVar4 + uVar5 * 8 + 4) = (int)uVar18 >> 2;
        }
        break;
      }
    }
    goto LAB_00026dac;
  case 0x10:
    *(short *)(param_1 + 0x11c) = (short)*(undefined4 *)(iVar9 + iVar4 * 4);
    goto LAB_00026bf6;
  case 0x11:
    *(short *)(param_1 + 0x11e) = (short)*(undefined4 *)(iVar9 + iVar4 * 4);
    goto LAB_00026bf6;
  case 0x12:
    *(short *)(param_1 + 0x120) = (short)*(undefined4 *)(iVar9 + iVar4 * 4);
    goto LAB_00026bf6;
  case 0x13:
    iVar4 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)(param_1 + 0xb4);
    }
    else {
      if (iVar4 != 1) goto LAB_00026dac;
      puVar6 = (undefined4 *)(param_1 + 0x90);
    }
    uVar7 = puVar6[1];
    uVar15 = puVar6[2];
    uVar23 = puVar6[3];
    *(undefined4 *)(param_1 + 0x24) = *puVar6;
    *(undefined4 *)(param_1 + 0x28) = uVar7;
    *(undefined4 *)(param_1 + 0x2c) = uVar15;
    *(undefined4 *)(param_1 + 0x30) = uVar23;
    uVar7 = puVar6[5];
    uVar15 = puVar6[6];
    uVar23 = puVar6[7];
    uVar42 = puVar6[8];
    *(undefined4 *)(param_1 + 0x34) = puVar6[4];
    *(undefined4 *)(param_1 + 0x38) = uVar7;
    *(undefined4 *)(param_1 + 0x3c) = uVar15;
    *(undefined4 *)(param_1 + 0x40) = uVar23;
    *(undefined4 *)(param_1 + 0x44) = uVar42;
    *(short *)(param_1 + 0x158) = (short)iVar4;
    goto LAB_00026bf6;
  case 0x14:
    iVar4 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)(param_1 + 0xb4);
    }
    else {
      if (iVar4 != 1) goto LAB_00026dac;
      puVar6 = (undefined4 *)(param_1 + 0x90);
    }
    uVar7 = puVar6[1];
    uVar15 = puVar6[2];
    uVar23 = puVar6[3];
    *(undefined4 *)(param_1 + 0x48) = *puVar6;
    *(undefined4 *)(param_1 + 0x4c) = uVar7;
    *(undefined4 *)(param_1 + 0x50) = uVar15;
    *(undefined4 *)(param_1 + 0x54) = uVar23;
    uVar7 = puVar6[5];
    uVar15 = puVar6[6];
    uVar23 = puVar6[7];
    uVar42 = puVar6[8];
    *(undefined4 *)(param_1 + 0x58) = puVar6[4];
    *(undefined4 *)(param_1 + 0x5c) = uVar7;
    *(undefined4 *)(param_1 + 0x60) = uVar15;
    *(undefined4 *)(param_1 + 100) = uVar23;
    *(undefined4 *)(param_1 + 0x68) = uVar42;
    *(short *)(param_1 + 0x15a) = (short)iVar4;
    *(uint *)(param_1 + 0x10) = uVar33;
    goto LAB_00026390;
  case 0x15:
    iVar4 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)(param_1 + 0xb4);
    }
    else {
      if (iVar4 != 1) goto LAB_00026dac;
      puVar6 = (undefined4 *)(param_1 + 0x90);
    }
    uVar7 = puVar6[1];
    uVar15 = puVar6[2];
    uVar23 = puVar6[3];
    *(undefined4 *)(param_1 + 0x6c) = *puVar6;
    *(undefined4 *)(param_1 + 0x70) = uVar7;
    *(undefined4 *)(param_1 + 0x74) = uVar15;
    *(undefined4 *)(param_1 + 0x78) = uVar23;
    uVar7 = puVar6[5];
    uVar15 = puVar6[6];
    uVar23 = puVar6[7];
    uVar42 = puVar6[8];
    *(undefined4 *)(param_1 + 0x7c) = puVar6[4];
    *(undefined4 *)(param_1 + 0x80) = uVar7;
    *(undefined4 *)(param_1 + 0x84) = uVar15;
    *(undefined4 *)(param_1 + 0x88) = uVar23;
    *(undefined4 *)(param_1 + 0x8c) = uVar42;
    *(short *)(param_1 + 0x15c) = (short)iVar4;
    *(uint *)(param_1 + 0x10) = uVar33;
    goto LAB_00026390;
  case 0x16:
    iVar4 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar4 == 0) {
      puVar6 = (undefined4 *)(param_1 + 0xb4);
    }
    else {
      if (iVar4 != 1) goto LAB_00026dac;
      puVar6 = (undefined4 *)(param_1 + 0x90);
    }
    uVar7 = puVar6[1];
    uVar15 = puVar6[2];
    uVar23 = puVar6[3];
    puVar22 = (undefined4 *)(param_1 + 0x24);
    uVar3 = (undefined2)iVar4;
    *puVar22 = *puVar6;
    *(undefined4 *)(param_1 + 0x28) = uVar7;
    *(undefined4 *)(param_1 + 0x2c) = uVar15;
    *(undefined4 *)(param_1 + 0x30) = uVar23;
    uVar7 = puVar6[5];
    uVar15 = puVar6[6];
    uVar23 = puVar6[7];
    uVar42 = puVar6[8];
    *(undefined4 *)(param_1 + 0x34) = puVar6[4];
    *(undefined4 *)(param_1 + 0x38) = uVar7;
    *(undefined4 *)(param_1 + 0x3c) = uVar15;
    *(undefined4 *)(param_1 + 0x40) = uVar23;
    *(undefined4 *)(param_1 + 0x44) = uVar42;
    *(undefined4 *)(param_1 + 0x48) = *puVar22;
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x6c) = *puVar22;
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x44);
    *(undefined2 *)(param_1 + 0x158) = uVar3;
    *(undefined2 *)(param_1 + 0x15a) = uVar3;
    *(undefined2 *)(param_1 + 0x15c) = uVar3;
    *(uint *)(param_1 + 0x10) = uVar33;
    goto LAB_00026390;
  case 0x17:
    iVar4 = *(int *)(iVar9 + iVar4 * 4);
    if (-1 < iVar4) {
      *(int *)(param_1 + 0x130) = iVar4;
      goto LAB_00026bf6;
    }
    goto LAB_00026520;
  case 0x18:
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022ad8_1;
    goto LAB_00026bf6;
  case 0x19:
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022b10_1;
    goto LAB_00026bf6;
  case 0x1a:
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(iVar9 + iVar4 * 4);
    goto LAB_00026bf6;
  case 0x1b:
    iVar4 = 1;
    do {
      while( true ) {
        iVar28 = FUN_00021248(param_1);
        if (iVar28 == 1) goto LAB_0002645e;
        if (*(char *)(param_1 + 0x170) != 'X') break;
        iVar4 = iVar4 + 1;
      }
    } while ((*(char *)(param_1 + 0x170) != 'Y') || (iVar4 = iVar4 + -1, iVar4 != 0));
    goto LAB_0002645e;
  case 0x1c:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    if (uVar18 == 0 && iVar4 == 0) {
LAB_000275e4:
      *(undefined4 *)(param_1 + 0xc) = 0x84;
    }
LAB_00026e9a:
    iVar4 = uVar18 + *(int *)(param_1 + 0x168);
    *(int *)(param_1 + 0x168) = iVar4;
    if ((iVar4 < 0) ||
       ((0 < *(int *)(param_1 + 0x1ac) &&
        (*(int *)(*(int *)(*(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x1ac) * 0x10 + -4) + 8) <
         iVar4)))) {
LAB_00027250:
      iVar28 = 0x84;
      *(undefined4 *)(param_1 + 0xc) = 0x84;
      *(undefined1 *)(param_1 + 0x178) = 0;
      goto LAB_00026490;
    }
    *(undefined1 *)(param_1 + 0x178) = 0;
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x1d:
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(iVar9 + iVar4 * 4);
    goto LAB_00026bf6;
  case 0x1e:
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar9 + iVar4 * 4);
    goto LAB_00026bf6;
  case 0x1f:
    lVar1 = (longlong)*(int *)(param_1 + 0x104) * (longlong)*(int *)(iVar9 + iVar4 * 4);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    *(uint *)(param_1 + 0x148) = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    goto LAB_00026bf6;
  case 0x20:
    puVar29[1] = *(uint *)(iVar9 + iVar4 * 4);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto switchD_00026164_caseD_21;
  case 0x22:
    uVar33 = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    goto LAB_00026bf6;
  case 0x23:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    *(uint *)(iVar9 + iVar4 * 4) = puVar29[1];
    puVar29[1] = uVar18;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x24:
    *(undefined4 *)(iVar9 + iVar4 * 4) = *(undefined4 *)(param_1 + 0x10);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x25:
    iVar28 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar4 < iVar28 || iVar28 < 1) goto LAB_000262a2;
    *puVar29 = *(uint *)(iVar9 + (iVar4 - iVar28) * 4);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x26:
    iVar28 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar4 < iVar28 || iVar28 < 1) goto LAB_00026dac;
    iVar13 = (iVar4 - iVar28) * 4;
    uVar7 = *(undefined4 *)(iVar9 + (iVar4 - iVar28) * 4);
    memmove((void *)(iVar13 + iVar9),(void *)(iVar13 + 4 + iVar9),(iVar28 + -1) * 4);
    iVar28 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x1c) + 0x3fffffff) * 4) = uVar7;
    break;
  case 0x27:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    uVar5 = uVar18 & 0xffff;
    if (uVar5 < *(ushort *)(param_1 + 0x50)) {
      uVar31 = puVar29[1] & 0xffff;
      if (uVar31 < *(ushort *)(param_1 + 0x2c)) {
        uVar18 = uVar18 & 0xffff;
        uVar33 = puVar29[1] & 0xffff;
        iVar4 = (**(code **)(param_1 + 0x23c))
                          (param_1,*(int *)(*(int *)(param_1 + 0x34) + uVar33 * 8) -
                                   *(int *)(*(int *)(param_1 + 0x58) + uVar18 * 8),
                           *(int *)(*(int *)(param_1 + 0x34) + uVar33 * 8 + 4) -
                           *(int *)(*(int *)(param_1 + 0x58) + uVar18 * 8 + 4));
        (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar5,iVar4 / 2);
        (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar31,-(iVar4 / 2));
        iVar28 = *(int *)(param_1 + 0xc);
        break;
      }
    }
LAB_00026dac:
    if (*(char *)(param_1 + 0x231) != '\0') {
      iVar28 = 0x86;
      *(undefined4 *)(param_1 + 0xc) = 0x86;
      goto LAB_00026490;
    }
    goto LAB_00026bf6;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
switchD_00026164_caseD_28:
    FUN_00022cf4(param_1);
    goto LAB_0002645e;
  case 0x29:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    if ((uint)*(ushort *)(param_1 + 0x2c) <= (uVar18 & 0xffff)) goto LAB_00026dac;
    if (*(short *)(param_1 + 0x12a) == 0) {
      bVar12 = 0xff;
    }
    else {
      bVar12 = 0xf7;
    }
    if (*(short *)(param_1 + 300) != 0) {
      bVar12 = bVar12 & 0xef;
    }
    uVar18 = uVar18 & 0xffff;
    *(byte *)(*(int *)(param_1 + 0x3c) + uVar18) =
         bVar12 & *(byte *)(*(int *)(param_1 + 0x3c) + uVar18);
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x2a:
    uVar18 = puVar29[1];
    uVar5 = *(int *)(param_1 + 0x1a4) + 1;
    if (uVar18 < uVar5) {
      piVar14 = *(int **)(param_1 + 0x194);
      if ((uVar5 != *(uint *)(param_1 + 0x18c)) ||
         (piVar26 = piVar14 + uVar18 * 6, uVar18 != piVar26[3])) {
        for (piVar26 = piVar14;
            (piVar26 < piVar14 + *(uint *)(param_1 + 0x18c) * 6 && (uVar18 != piVar26[3]));
            piVar26 = piVar26 + 6) {
        }
        if (piVar14 + *(uint *)(param_1 + 0x18c) * 6 == piVar26) goto LAB_0002650a;
      }
      if ((char)piVar26[4] == '\0') goto LAB_0002650a;
      iVar4 = *(int *)(param_1 + 0x1ac);
      if (*(int *)(param_1 + 0x1b0) <= iVar4) goto LAB_0002653c;
      if ((int)*puVar29 < 1) goto LAB_00026bf6;
      iVar13 = *(int *)(param_1 + 0x168);
      iVar9 = *(int *)(param_1 + 0x1b4) + iVar4 * 0x10;
      *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar4 * 0x10) = *(undefined4 *)(param_1 + 0x160);
      iVar28 = *piVar26;
      *(int *)(iVar9 + 4) = iVar13 + 1;
      *(uint *)(iVar9 + 8) = *puVar29;
      *(int **)(iVar9 + 0xc) = piVar26;
      *(int *)(param_1 + 0x1ac) = iVar4 + 1;
      if (iVar28 - 1U < 3) goto LAB_00027104;
      goto LAB_00027250;
    }
    goto LAB_0002650a;
  case 0x2b:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    uVar5 = *(int *)(param_1 + 0x1a4) + 1;
    if (uVar18 < uVar5) {
      piVar14 = *(int **)(param_1 + 0x194);
      if ((uVar5 != *(uint *)(param_1 + 0x18c)) ||
         (piVar26 = piVar14 + uVar18 * 6, uVar18 != piVar26[3])) {
        for (piVar26 = piVar14;
            (piVar26 < piVar14 + *(uint *)(param_1 + 0x18c) * 6 && (uVar18 != piVar26[3]));
            piVar26 = piVar26 + 6) {
        }
        if (piVar14 + *(uint *)(param_1 + 0x18c) * 6 == piVar26) goto LAB_0002650a;
      }
      if ((char)piVar26[4] != '\0') {
        iVar4 = *(int *)(param_1 + 0x1ac);
        if (*(int *)(param_1 + 0x1b0) <= iVar4) goto LAB_0002653c;
        iVar28 = *piVar26;
        iVar13 = *(int *)(param_1 + 0x1b4) + iVar4 * 0x10;
        *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar4 * 0x10) = *(undefined4 *)(param_1 + 0x160)
        ;
        iVar9 = *(int *)(param_1 + 0x168);
        *(int **)(iVar13 + 0xc) = piVar26;
        *(int *)(iVar13 + 4) = iVar9 + 1;
        *(undefined4 *)(iVar13 + 8) = 1;
        *(int *)(param_1 + 0x1ac) = iVar4 + 1;
        if (2 < iVar28 - 1U) goto LAB_00027250;
LAB_00027104:
        FUN_00022a9c(param_1,iVar28,piVar26[1]);
        iVar28 = *(int *)(param_1 + 0xc);
        *(undefined1 *)(param_1 + 0x178) = 0;
        break;
      }
    }
    goto LAB_0002650a;
  case 0x2c:
    puVar6 = *(undefined4 **)(param_1 + 0x194);
    uVar18 = *(uint *)(param_1 + 0x18c);
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    puVar22 = puVar6 + uVar18 * 6;
    for (; (puVar6 < puVar22 && (uVar5 != puVar6[3])); puVar6 = puVar6 + 6) {
    }
    if (puVar22 == puVar6) {
      if (uVar18 < *(uint *)(param_1 + 400)) {
        *(uint *)(param_1 + 0x18c) = uVar18 + 1;
        goto LAB_0002703a;
      }
    }
    else {
LAB_0002703a:
      if (uVar5 < 0x10000) {
        uVar7 = *(undefined4 *)(param_1 + 0x160);
        iVar4 = *(int *)(param_1 + 0x168);
        *(undefined2 *)(puVar6 + 4) = 1;
        *puVar6 = uVar7;
        uVar18 = *(uint *)(param_1 + 0x1a4);
        puVar6[3] = uVar5;
        puVar6[1] = iVar4 + 1;
        puVar6[5] = 0;
        if (uVar18 < uVar5) {
          *(uint *)(param_1 + 0x1a4) = uVar5;
        }
        while (iVar4 = FUN_00021248(param_1), iVar4 == 0) {
          cVar16 = *(char *)(param_1 + 0x170);
          if (cVar16 == '-') {
            iVar28 = *(int *)(param_1 + 0xc);
            puVar6[2] = *(undefined4 *)(param_1 + 0x168);
            goto LAB_00026460;
          }
          if ((cVar16 == -0x77) || (cVar16 == ',')) goto LAB_00026ba0;
        }
        goto LAB_0002645e;
      }
    }
    iVar28 = 0x8c;
    *(undefined4 *)(param_1 + 0xc) = 0x8c;
    goto LAB_00026490;
  case 0x2d:
    iVar4 = *(int *)(param_1 + 0x1ac);
    if (iVar4 < 1) {
      iVar28 = 0x88;
      *(undefined4 *)(param_1 + 0xc) = 0x88;
      goto LAB_00026490;
    }
    iVar30 = *(int *)(param_1 + 0x1b4);
    *(int *)(param_1 + 0x1ac) = iVar4 + -1;
    iVar13 = (iVar4 + -1) * 0x10;
    iVar28 = iVar30 + iVar13;
    iVar9 = *(int *)(iVar28 + 8) + -1;
    *(int *)(iVar28 + 8) = iVar9;
    *(undefined1 *)(param_1 + 0x178) = 0;
    if (0 < iVar9) {
      iVar28 = *(int *)(iVar28 + 0xc);
      *(int *)(param_1 + 0x1ac) = iVar4;
      uVar7 = *(undefined4 *)(iVar28 + 4);
      *(uint *)(param_1 + 0x10) = uVar33;
      *(undefined4 *)(param_1 + 0x168) = uVar7;
      goto LAB_000262ba;
    }
    iVar4 = *(int *)(iVar30 + iVar13);
    if (2 < iVar4 - 1U) goto LAB_00026520;
    FUN_00022a9c(param_1,iVar4,*(undefined4 *)(iVar28 + 4));
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x2e:
  case 0x2f:
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    if ((uint)*(ushort *)(param_1 + 0x2c) <= (uVar5 & 0xffff)) goto LAB_00026dac;
    if (uVar18 == 0x2e) {
      iVar4 = 0;
    }
    else {
      iVar28 = (**(code **)(param_1 + 0x23c))
                         (param_1,*(undefined4 *)(*(int *)(param_1 + 0x34) + (uVar5 & 0xffff) * 8),
                          *(undefined4 *)(*(int *)(param_1 + 0x34) + (uVar5 & 0xffff) * 8 + 4));
      iVar4 = (**(code **)(param_1 + 0x238))(param_1,iVar28,*(undefined4 *)(param_1 + 0x108));
      iVar4 = iVar4 - iVar28;
    }
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar5 & 0xffff,iVar4);
    iVar28 = *(int *)(param_1 + 0xc);
    *(short *)(param_1 + 0x11c) = (short)uVar5;
    *(short *)(param_1 + 0x11e) = (short)uVar5;
    break;
  case 0x30:
  case 0x31:
    iVar4 = (int)*(short *)(param_1 + 0x9a);
    if (iVar4 != 0) {
      if (uVar18 == 0x30) {
        bVar12 = 0x10;
        local_4c = *(int *)(param_1 + 0x9c) + 4;
        local_48 = *(int *)(param_1 + 0xa0) + 4;
        local_44 = *(int *)(param_1 + 0xa4) + 4;
      }
      else {
        local_48 = *(int *)(param_1 + 0xa0);
        local_44 = *(int *)(param_1 + 0xa4);
        bVar12 = 8;
        local_4c = *(int *)(param_1 + 0x9c);
      }
      uVar5 = (uint)*(ushort *)(param_1 + 0x98);
      iVar28 = 0;
      sVar40 = 0;
      uVar18 = 0;
      local_40 = uVar5;
LAB_0002694e:
      uVar33 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + iVar28 * 2) -
               (uint)*(ushort *)(param_1 + 0xb0);
      if (uVar5 <= uVar33) {
        uVar33 = uVar5 - 1;
      }
      uVar31 = uVar18;
      if (uVar18 <= uVar33) {
        iVar28 = *(int *)(param_1 + 0xa8);
        pbVar20 = (byte *)((uVar18 - 1) + iVar28);
        do {
          pbVar20 = pbVar20 + 1;
          if ((bVar12 & *pbVar20) != 0) {
            uVar21 = uVar31 + 1;
            uVar5 = uVar21;
            uVar38 = uVar31;
            if (uVar21 <= uVar33) goto LAB_000269a0;
            goto LAB_00027c98;
          }
          uVar31 = uVar31 + 1;
        } while (uVar31 <= uVar33);
      }
      goto LAB_00027944;
    }
    goto LAB_00026bf6;
  case 0x32:
  case 0x33:
    if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x130)) {
LAB_00027990:
      if (*(char *)(param_1 + 0x231) != '\0') {
        iVar28 = 0x86;
        *(int *)(param_1 + 0x20) = iVar4;
        *(undefined4 *)(param_1 + 0xc) = 0x86;
        *(undefined4 *)(param_1 + 0x130) = 1;
        goto LAB_00026490;
      }
      goto LAB_000279c0;
    }
    iVar4 = FUN_00021978(param_1,&local_54,&uStack_50,&local_4c,&local_56);
    if (iVar4 != 0) goto LAB_0002645e;
    iVar28 = *(int *)(param_1 + 0x130);
    iVar4 = *(int *)(param_1 + 0x1c);
    if (0 < iVar28) {
      do {
        iVar4 = iVar4 + -1;
        *(int *)(param_1 + 0x1c) = iVar4;
        uVar32 = *(ushort *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
        if (uVar32 < *(ushort *)(param_1 + 0x74)) {
          param_1 = FUN_00022c90(param_1,uVar32,local_54,uStack_50,1);
          iVar4 = *(int *)(param_1 + 0x1c);
          iVar28 = *(int *)(param_1 + 0x130);
        }
        else if (*(char *)(param_1 + 0x231) != '\0') {
          iVar28 = 0x86;
          *(undefined4 *)(param_1 + 0xc) = 0x86;
          goto LAB_00026490;
        }
        iVar28 = iVar28 + -1;
        *(int *)(param_1 + 0x130) = iVar28;
      } while (0 < iVar28);
    }
    *(int *)(param_1 + 0x20) = iVar4;
    iVar28 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x130) = 1;
    break;
  case 0x34:
  case 0x35:
    uVar18 = 1;
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    if (*(short *)(param_1 + 0x15c) != 0) {
      uVar18 = (uint)*(ushort *)(param_1 + 0x76);
    }
    if ((uVar5 & 0xffff) < uVar18) {
      iVar4 = FUN_00021978(param_1,&local_54,&uStack_50,&local_4c,&local_56);
      if (iVar4 == 0) {
        iVar4 = (int)(short)uVar5;
        uVar32 = 0;
        if (iVar4 != 0) {
          uVar32 = (1 - *(short *)(param_1 + 0x8c)) +
                   *(short *)(*(int *)(param_1 + 0x88) + (iVar4 + 0x7fffffff) * 2);
        }
        if (*(short *)(param_1 + 0x15c) == 0) {
          uVar41 = *(ushort *)(param_1 + 0x74);
        }
        else {
          uVar41 = (1 - *(short *)(param_1 + 0x8c)) +
                   *(short *)(*(int *)(param_1 + 0x88) + iVar4 * 2);
        }
        if (uVar32 < uVar41) {
          do {
            if ((local_3c != *(int *)(param_1 + 0x7c)) || (local_56 != uVar32)) {
              FUN_00022c90(param_1,uVar32,local_54,uStack_50,1);
            }
            uVar32 = uVar32 + 1;
          } while (uVar32 != uVar41);
        }
      }
      goto LAB_0002645e;
    }
LAB_0002686c:
    if (*(char *)(param_1 + 0x231) == '\0') goto switchD_00026164_caseD_21;
    goto LAB_0002650a;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar9 + iVar4 * 4)) goto LAB_0002686c;
    iVar4 = FUN_00021978(param_1,&local_54,&uStack_50,&local_4c,&local_56);
    if (iVar4 == 0) {
      if (*(short *)(param_1 + 0x15c) == 0) {
        uVar32 = *(ushort *)(param_1 + 0x74);
      }
      else {
        if ((*(short *)(param_1 + 0x15c) != 1) || (*(short *)(param_1 + 0x76) < 1))
        goto LAB_0002645e;
        uVar32 = *(short *)(*(int *)(param_1 + 0x88) + (*(short *)(param_1 + 0x76) + 0x7fffffff) * 2
                           ) + 1;
      }
      if (uVar32 != 0) {
        uVar41 = 0;
        do {
          uVar27 = uVar41 + 1;
          if ((local_3c != *(int *)(param_1 + 0x7c)) || (local_56 != uVar41)) {
            FUN_00022c90(param_1,uVar41,local_54,uStack_50,0);
          }
          uVar41 = uVar27;
        } while (uVar27 < uVar32);
      }
    }
    goto LAB_0002645e;
  case 0x38:
    iVar28 = *(int *)(param_1 + 0x130);
    if (*(int *)(param_1 + 0x10) <= iVar28) goto LAB_00027990;
    lVar1 = (longlong)(int)*(short *)(param_1 + 0x12a) * (longlong)(int)*puVar29;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
    lVar2 = (longlong)(int)*(short *)(param_1 + 300) * (longlong)(int)*puVar29;
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x2000);
    if (iVar28 < 1) goto LAB_000279c0;
    while( true ) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 0x1c) = iVar4;
      uVar32 = *(ushort *)(iVar9 + iVar4 * 4);
      if (uVar32 < *(ushort *)(param_1 + 0x74)) {
        param_1 = FUN_00022c90(param_1,uVar32,
                               (uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000,
                               (uint)lVar2 >> 0xe | (int)((ulonglong)lVar2 >> 0x20) * 0x40000,1);
        iVar4 = *(int *)(param_1 + 0x1c);
        iVar28 = *(int *)(param_1 + 0x130);
      }
      else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_0002650a;
      iVar28 = iVar28 + -1;
      *(int *)(param_1 + 0x130) = iVar28;
      if (iVar28 < 1) break;
      iVar9 = *(int *)(param_1 + 0x18);
    }
    *(undefined4 *)(param_1 + 0x130) = 1;
    *(int *)(param_1 + 0x20) = iVar4;
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x39:
    FUN_00024e84(param_1);
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x3a:
  case 0x3b:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    uVar5 = uVar18 & 0xffff;
    if ((*(ushort *)(param_1 + 0x50) <= uVar5) ||
       (uVar31 = (uint)*(ushort *)(param_1 + 0x11c), *(ushort *)(param_1 + 0x2c) <= uVar31))
    goto LAB_00026dac;
    if (*(short *)(param_1 + 0x15a) == 0) {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x30) + uVar31 * 8);
      pcVar19 = *(code **)(param_1 + 0x24c);
      iVar4 = (uVar18 & 0xffff) * 8;
      puVar22 = (undefined4 *)(*(int *)(param_1 + 0x54) + iVar4);
      uVar7 = puVar6[1];
      *puVar22 = *puVar6;
      puVar22[1] = uVar7;
      (*pcVar19)(param_1,param_1 + 0x48,uVar5,puVar29[1]);
      uVar31 = (uint)*(ushort *)(param_1 + 0x11c);
      piVar26 = (int *)(*(int *)(param_1 + 0x54) + iVar4);
      piVar14 = (int *)(iVar4 + *(int *)(param_1 + 0x58));
      iVar4 = piVar26[1];
      *piVar14 = *piVar26;
      piVar14[1] = iVar4;
    }
    else {
      piVar14 = (int *)(*(int *)(param_1 + 0x58) + (uVar18 & 0xffff) * 8);
    }
    iVar4 = (**(code **)(param_1 + 0x23c))
                      (param_1,*piVar14 - *(int *)(*(int *)(param_1 + 0x34) + uVar31 * 8),
                       piVar14[1] - *(int *)(*(int *)(param_1 + 0x34) + uVar31 * 8 + 4));
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar5,puVar29[1] - iVar4);
    *(short *)(param_1 + 0x120) = (short)uVar18;
    *(undefined2 *)(param_1 + 0x11e) = *(undefined2 *)(param_1 + 0x11c);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x170) << 0x1f)) goto LAB_0002645e;
    iVar28 = *(int *)(param_1 + 0xc);
    *(short *)(param_1 + 0x11c) = (short)uVar18;
    break;
  case 0x3c:
    iVar28 = *(int *)(param_1 + 0x130);
    if ((*(int *)(param_1 + 0x10) < iVar28) ||
       (*(ushort *)(param_1 + 0x2c) <= *(ushort *)(param_1 + 0x11c))) goto LAB_00027990;
    if (iVar28 < 1) goto LAB_000279c0;
    while( true ) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 0x1c) = iVar4;
      uVar18 = *(uint *)(iVar9 + iVar4 * 4) & 0xffff;
      if (uVar18 < *(ushort *)(param_1 + 0x50)) {
        iVar4 = (**(code **)(param_1 + 0x23c))
                          (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar18 * 8) -
                                   *(int *)(*(int *)(param_1 + 0x34) +
                                           (uint)*(ushort *)(param_1 + 0x11c) * 8),
                           *(int *)(*(int *)(param_1 + 0x58) + uVar18 * 8 + 4) -
                           *(int *)(*(int *)(param_1 + 0x34) +
                                    (uint)*(ushort *)(param_1 + 0x11c) * 8 + 4));
        (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar18,-iVar4);
        iVar4 = *(int *)(param_1 + 0x1c);
        iVar28 = *(int *)(param_1 + 0x130);
      }
      else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_0002650a;
      iVar28 = iVar28 + -1;
      *(int *)(param_1 + 0x130) = iVar28;
      if (iVar28 < 1) break;
      iVar9 = *(int *)(param_1 + 0x18);
    }
LAB_000279e2:
    *(int *)(param_1 + 0x20) = iVar4;
    *(undefined4 *)(param_1 + 0x130) = 1;
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x3d:
    *(uint *)(param_1 + 0x10) = uVar33;
    *(undefined4 *)(param_1 + 0x138) = 2;
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022ba8_1;
    goto LAB_00026390;
  case 0x3e:
  case 0x3f:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    uVar3 = (undefined2)uVar18;
    if (((uVar18 & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
       (puVar29[1] < *(uint *)(param_1 + 0x17c))) {
      iVar28 = *(int *)(param_1 + 0x140);
      iVar4 = (**(code **)(param_1 + 0x250))(param_1);
      if (*(short *)(param_1 + 0x158) == 0) {
        iVar13 = (uVar18 & 0xffff) * 8;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar13);
        lVar1 = (longlong)(int)*(short *)(param_1 + 0x12a) * (longlong)iVar4;
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
        *(uint *)(*(int *)(param_1 + 0x30) + (uVar18 & 0xffff) * 8) =
             (uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000;
        lVar1 = (longlong)(int)*(short *)(param_1 + 300) * (longlong)iVar4;
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
        iVar9 = *(int *)(param_1 + 0x34);
        puVar6[1] = (uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000;
        uVar7 = puVar6[1];
        puVar22 = (undefined4 *)(iVar9 + iVar13);
        *puVar22 = *puVar6;
        puVar22[1] = uVar7;
      }
      else {
        puVar22 = (undefined4 *)(*(int *)(param_1 + 0x34) + (uVar18 & 0xffff) * 8);
      }
      iVar9 = (**(code **)(param_1 + 0x23c))(param_1,*puVar22,puVar22[1]);
      if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1f) < 0) {
        iVar13 = iVar4 - iVar9;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        if (iVar28 < iVar13) {
          iVar4 = iVar9;
        }
        else {
        }
        iVar4 = (**(code **)(param_1 + 0x238))(param_1,iVar4,*(undefined4 *)(param_1 + 0x108));
      }
      (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar18 & 0xffff,iVar4 - iVar9);
      iVar28 = *(int *)(param_1 + 0xc);
      *(undefined2 *)(param_1 + 0x11c) = uVar3;
      *(undefined2 *)(param_1 + 0x11e) = uVar3;
      break;
    }
    if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined2 *)(param_1 + 0x11c) = uVar3;
      iVar28 = 0x86;
      *(undefined2 *)(param_1 + 0x11e) = uVar3;
      *(undefined4 *)(param_1 + 0xc) = 0x86;
      goto LAB_00026490;
    }
    *(undefined2 *)(param_1 + 0x11c) = uVar3;
    *(undefined2 *)(param_1 + 0x11e) = uVar3;
    goto switchD_00026164_caseD_21;
  case 0x40:
    iVar4 = *(int *)(param_1 + 0x168) + iVar13;
    bVar12 = *(byte *)(iVar4 + 1);
    uVar18 = (uint)bVar12;
    if ((uVar5 + 1) - *(int *)(param_1 + 0x10) <= uVar18) goto LAB_0002653c;
    if (uVar18 == 0) goto LAB_00026bf6;
    puVar29 = puVar29 + -1;
    uVar5 = 1;
    while( true ) {
      iVar4 = iVar4 + uVar5;
      uVar5 = uVar5 + 1;
      puVar29 = puVar29 + 1;
      *puVar29 = (uint)*(byte *)(iVar4 + 1);
      if ((uint)bVar12 < (uVar5 & 0xffff)) break;
      iVar4 = *(int *)(param_1 + 0x168) + iVar13;
    }
    cVar16 = *(char *)(param_1 + 0x178);
    uVar33 = uVar33 + uVar18;
    *(uint *)(param_1 + 0x20) = uVar33;
    goto LAB_000262b4;
  case 0x41:
    bVar12 = *(byte *)(iVar13 + *(int *)(param_1 + 0x168) + 1);
    uVar18 = (uint)bVar12;
    if ((uVar5 + 1) - *(int *)(param_1 + 0x10) <= uVar18) goto LAB_0002653c;
    iVar4 = *(int *)(param_1 + 0x168) + 2;
    *(int *)(param_1 + 0x168) = iVar4;
    if (uVar18 != 0) {
      puVar8 = puVar29 + -1;
      while( true ) {
        *(int *)(param_1 + 0x168) = iVar4 + 2;
        puVar8 = puVar8 + 1;
        *puVar8 = (int)CONCAT11(*(undefined1 *)(iVar13 + iVar4),*(undefined1 *)(iVar13 + iVar4 + 1))
        ;
        if (puVar29 + (ushort)(bVar12 - 1) == puVar8) break;
        iVar4 = *(int *)(param_1 + 0x168);
      }
    }
    *(uint *)(param_1 + 0x20) = uVar18 + uVar33;
    *(uint *)(param_1 + 0x10) = uVar18 + uVar33;
    *(undefined1 *)(param_1 + 0x178) = 0;
    goto LAB_000262ba;
  case 0x42:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    if (*(ushort *)(param_1 + 0x1d4) <= uVar18) goto LAB_00026dac;
    *(uint *)(*(int *)(param_1 + 0x1d8) + uVar18 * 4) = puVar29[1];
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x43:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    if (uVar18 < *(ushort *)(param_1 + 0x1d4)) {
      *puVar29 = *(uint *)(*(int *)(param_1 + 0x1d8) + uVar18 * 4);
      cVar16 = *(char *)(param_1 + 0x178);
      goto LAB_000262b4;
    }
LAB_000279a6:
    uVar18 = 0;
    if (*(char *)(param_1 + 0x231) == '\0') goto LAB_000265ba;
    goto LAB_0002650a;
  case 0x44:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    if (*(uint *)(param_1 + 0x17c) <= uVar18) goto LAB_00026dac;
    (**(code **)(param_1 + 0x254))(param_1,uVar18,puVar29[1]);
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x45:
    if (*(uint *)(param_1 + 0x17c) <= *(uint *)(iVar9 + iVar4 * 4)) goto LAB_000279a6;
    uVar18 = (**(code **)(param_1 + 0x250))(param_1);
    iVar28 = *(int *)(param_1 + 0xc);
    *puVar29 = uVar18;
    break;
  case 0x46:
  case 0x47:
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    if (*(ushort *)(param_1 + 0x74) <= uVar5) goto LAB_000262a2;
    if (uVar18 != 0x46) {
      iVar4 = *(int *)(param_1 + 0x78);
      pcVar19 = *(code **)(param_1 + 0x240);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x7c);
      pcVar19 = (code *)0x46;
    }
    if (uVar18 == 0x46) {
      pcVar19 = *(code **)(param_1 + 0x23c);
    }
    uVar18 = (*pcVar19)(param_1,*(undefined4 *)(iVar4 + uVar5 * 8),
                        *(undefined4 *)(iVar4 + uVar5 * 8 + 4));
    iVar28 = *(int *)(param_1 + 0xc);
LAB_000266a6:
    *puVar29 = uVar18;
    break;
  case 0x48:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    uVar5 = uVar18 & 0xffff;
    if (*(ushort *)(param_1 + 0x74) <= uVar5) goto LAB_00026dac;
    uVar18 = uVar18 & 0xffff;
    iVar9 = uVar18 * 8;
    iVar4 = (**(code **)(param_1 + 0x23c))
                      (param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + uVar18 * 8),
                       *(undefined4 *)(*(int *)(param_1 + 0x7c) + iVar9 + 4));
    (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x6c,uVar5,puVar29[1] - iVar4);
    if (*(short *)(param_1 + 0x15c) != 0) goto LAB_0002645e;
    iVar28 = *(int *)(param_1 + 0xc);
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x7c) + iVar9);
    puVar22 = (undefined4 *)(iVar9 + *(int *)(param_1 + 0x78));
    uVar7 = puVar6[1];
    *puVar22 = *puVar6;
    puVar22[1] = uVar7;
    break;
  case 0x49:
  case 0x4a:
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    if (((uVar5 & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
       (uVar33 = puVar29[1], (uVar33 & 0xffff) < (uint)*(ushort *)(param_1 + 0x50))) {
      if (uVar18 == 0x49) {
        uVar18 = (**(code **)(param_1 + 0x23c))
                           (param_1,*(int *)(*(int *)(param_1 + 0x34) + (uVar5 & 0xffff) * 8) -
                                    *(int *)(*(int *)(param_1 + 0x58) + (uVar33 & 0xffff) * 8),
                            *(int *)(*(int *)(param_1 + 0x34) + (uVar5 & 0xffff) * 8 + 4) -
                            *(int *)(*(int *)(param_1 + 0x58) + (uVar33 & 0xffff) * 8 + 4));
        iVar28 = *(int *)(param_1 + 0xc);
      }
      else if ((*(short *)(param_1 + 0x158) == 0) || (*(short *)(param_1 + 0x15a) == 0)) {
        uVar18 = (**(code **)(param_1 + 0x240))
                           (param_1,*(int *)(*(int *)(param_1 + 0x30) + (uVar5 & 0xffff) * 8) -
                                    *(int *)(*(int *)(param_1 + 0x54) + (uVar33 & 0xffff) * 8),
                            *(int *)(*(int *)(param_1 + 0x30) + (uVar5 & 0xffff) * 8 + 4) -
                            *(int *)(*(int *)(param_1 + 0x54) + (uVar33 & 0xffff) * 8 + 4));
        iVar28 = *(int *)(param_1 + 0xc);
      }
      else {
        uVar5 = uVar5 & 0xffff;
        uVar33 = uVar33 & 0xffff;
        iVar9 = *(int *)(param_1 + 0x38);
        iVar4 = *(int *)(param_1 + 0x5c);
        iVar13 = iVar9 + uVar5 * 8;
        iVar28 = iVar4 + uVar33 * 8;
        if (*(int *)(param_1 + 0xdc) == *(int *)(param_1 + 0xe0)) {
          iVar4 = (**(code **)(param_1 + 0x240))
                            (param_1,*(int *)(iVar9 + uVar5 * 8) - *(int *)(iVar4 + uVar33 * 8),
                             *(int *)(iVar13 + 4) - *(int *)(iVar28 + 4));
          lVar1 = (longlong)*(int *)(param_1 + 0xdc) * (longlong)iVar4;
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          uVar18 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          iVar28 = *(int *)(param_1 + 0xc);
        }
        else {
          lVar1 = (longlong)*(int *)(param_1 + 0xdc) *
                  (longlong)(*(int *)(iVar9 + uVar5 * 8) - *(int *)(iVar4 + uVar33 * 8));
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          lVar2 = (longlong)*(int *)(param_1 + 0xe0) *
                  (longlong)(*(int *)(iVar13 + 4) - *(int *)(iVar28 + 4));
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          uVar18 = (**(code **)(param_1 + 0x240))
                             (param_1,(uint)lVar1 >> 0x10 |
                                      (int)((ulonglong)lVar1 >> 0x20) * 0x10000,
                              (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
          iVar28 = *(int *)(param_1 + 0xc);
        }
      }
      goto LAB_000266a6;
    }
LAB_000262a2:
    if (*(char *)(param_1 + 0x231) != '\0') {
      iVar28 = 0x86;
      *(undefined4 *)(param_1 + 0xc) = 0x86;
      *puVar29 = 0;
      goto LAB_00026490;
    }
    *puVar29 = 0;
    goto switchD_00026164_caseD_21;
  case 0x4b:
  case 0x4c:
    uVar7 = FUN_00021d4c(param_1);
    iVar28 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar9 + iVar4 * 4) = uVar7;
    break;
  case 0x4d:
    *(uint *)(param_1 + 0x10) = uVar33;
    *(undefined1 *)(param_1 + 0x13c) = 1;
    goto LAB_00026390;
  case 0x4e:
    *(uint *)(param_1 + 0x10) = uVar33;
    *(undefined1 *)(param_1 + 0x13c) = 0;
    goto LAB_00026390;
  case 0x4f:
    iVar28 = 0x87;
    *(undefined4 *)(param_1 + 0xc) = 0x87;
    goto LAB_00026490;
  case 0x50:
    *(uint *)(iVar9 + iVar4 * 4) = (uint)(*(int *)(iVar9 + iVar4 * 4) < (int)puVar29[1]);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x51:
    *(uint *)(iVar9 + iVar4 * 4) = (uint)(*(int *)(iVar9 + iVar4 * 4) <= (int)puVar29[1]);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x52:
    *(uint *)(iVar9 + iVar4 * 4) = (uint)((int)puVar29[1] < *(int *)(iVar9 + iVar4 * 4));
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x53:
    *(uint *)(iVar9 + iVar4 * 4) = (uint)((int)puVar29[1] <= *(int *)(iVar9 + iVar4 * 4));
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x54:
    *(uint *)(iVar9 + iVar4 * 4) = (uint)(*(uint *)(iVar9 + iVar4 * 4) == puVar29[1]);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x55:
    *(uint *)(iVar9 + iVar4 * 4) = (uint)(*(uint *)(iVar9 + iVar4 * 4) != puVar29[1]);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x56:
    uVar18 = (**(code **)(param_1 + 0x238))(param_1,*(undefined4 *)(iVar9 + iVar4 * 4),0);
    iVar28 = *(int *)(param_1 + 0xc);
    *(uint *)(iVar9 + iVar4 * 4) = (uint)((uVar18 & 0x7f) == 0x40);
    break;
  case 0x57:
    uVar18 = (**(code **)(param_1 + 0x238))(param_1,*(undefined4 *)(iVar9 + iVar4 * 4),0);
    iVar28 = *(int *)(param_1 + 0xc);
    *(uint *)(iVar9 + iVar4 * 4) = (uint)((uVar18 & 0x7f) == 0);
    break;
  case 0x58:
    if (*(int *)(iVar9 + iVar4 * 4) != 0) goto LAB_00026bf6;
    iVar4 = 1;
    do {
      while( true ) {
        while( true ) {
          iVar28 = FUN_00021248(param_1);
          if (iVar28 == 1) goto LAB_0002645e;
          cVar16 = *(char *)(param_1 + 0x170);
          if (cVar16 != 'X') break;
          iVar4 = iVar4 + 1;
        }
        if (cVar16 != 'Y') break;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) goto LAB_0002645e;
      }
    } while ((cVar16 != '\x1b') || (iVar4 != 1));
    goto LAB_0002645e;
  case 0x5a:
    uVar18 = 0;
    if (*(int *)(iVar9 + iVar4 * 4) != 0) {
LAB_000276da:
      uVar18 = (uint)(puVar29[1] != 0);
    }
    goto LAB_000265ba;
  case 0x5b:
    if (*(int *)(iVar9 + iVar4 * 4) == 0) goto LAB_000276da;
    uVar18 = 1;
    goto LAB_000265ba;
  case 0x5c:
    *(uint *)(iVar9 + iVar4 * 4) = (uint)(*(int *)(iVar9 + iVar4 * 4) == 0);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_00025134(param_1,*(undefined4 *)(iVar9 + iVar4 * 4));
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x5e:
    uVar7 = *(undefined4 *)(iVar9 + iVar4 * 4);
    *(uint *)(param_1 + 0x10) = uVar33;
    *(short *)(param_1 + 0x14c) = (short)uVar7;
    goto LAB_00026390;
  case 0x5f:
    uVar7 = *(undefined4 *)(iVar9 + iVar4 * 4);
    *(uint *)(param_1 + 0x10) = uVar33;
    *(short *)(param_1 + 0x14e) = (short)uVar7;
    goto LAB_00026390;
  case 0x60:
    *(uint *)(iVar9 + iVar4 * 4) = *(int *)(iVar9 + iVar4 * 4) + puVar29[1];
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x61:
    *(uint *)(iVar9 + iVar4 * 4) = *(int *)(iVar9 + iVar4 * 4) - puVar29[1];
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x62:
    if (puVar29[1] == 0) {
      iVar28 = 0x85;
      *(undefined4 *)(param_1 + 0xc) = 0x85;
      goto LAB_00026490;
    }
    uVar18 = FT_MulDiv_No_Round(*puVar29,0x40);
    iVar28 = *(int *)(param_1 + 0xc);
    *puVar29 = uVar18;
    break;
  case 99:
    uVar7 = FT_MulDiv(*(undefined4 *)(iVar9 + iVar4 * 4),puVar29[1],0x40);
    iVar28 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar9 + iVar4 * 4) = uVar7;
    break;
  case 100:
    iVar28 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar28 < 0) {
      iVar28 = -iVar28;
    }
    *(int *)(iVar9 + iVar4 * 4) = iVar28;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x65:
    *(int *)(iVar9 + iVar4 * 4) = -*(int *)(iVar9 + iVar4 * 4);
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x66:
    *(uint *)(iVar9 + iVar4 * 4) = *(uint *)(iVar9 + iVar4 * 4) & 0xffffffc0;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x67:
    *(uint *)(iVar9 + iVar4 * 4) = *(int *)(iVar9 + iVar4 * 4) + 0x3fU & 0xffffffc0;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar7 = (**(code **)(param_1 + 0x238))
                      (param_1,*(undefined4 *)(iVar9 + iVar4 * 4),
                       *(undefined4 *)(param_1 + uVar18 * 4 + -0x98));
    iVar28 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar9 + iVar4 * 4) = uVar7;
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar28 = *(int *)(iVar9 + iVar4 * 4);
    iVar4 = *(int *)(param_1 + uVar18 * 4 + -0xa8);
    if (iVar28 < 0) {
      uVar18 = iVar28 - iVar4;
      uVar18 = uVar18 & (int)uVar18 >> 0x1f;
    }
    else {
      uVar18 = iVar28 + iVar4;
      uVar5 = uVar18 >> 0x1f;
      if (iVar28 == 0) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        uVar18 = 0;
      }
    }
    goto LAB_000265ba;
  case 0x70:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    if (*(uint *)(param_1 + 0x17c) <= uVar18) goto LAB_00026dac;
    lVar1 = (longlong)*(int *)(param_1 + 0x104) * (longlong)(int)puVar29[1];
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    *(uint *)(*(int *)(param_1 + 0x180) + uVar18 * 4) =
         (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x73:
  case 0x74:
  case 0x75:
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    if (uVar18 != 0) {
      uVar5 = 1;
      do {
        if (iVar4 < 2) {
          if (*(char *)(param_1 + 0x231) != '\0') {
            iVar28 = 0x81;
            *(undefined4 *)(param_1 + 0xc) = 0x81;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            *(undefined4 *)(param_1 + 0x20) = 0;
            goto LAB_00026490;
          }
          iVar28 = *(int *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 0x1c) = 0;
          iVar4 = 0;
          goto LAB_00027c2e;
        }
        iVar28 = iVar4 + -1;
        iVar4 = iVar4 + -2;
        *(int *)(param_1 + 0x1c) = iVar4;
        uVar33 = *(uint *)(*(int *)(param_1 + 0x18) + iVar28 * 4);
        if (uVar33 < *(uint *)(param_1 + 0x17c)) {
          uVar38 = *(uint *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
          uVar31 = (uVar38 & 0xff) >> 4;
          if (*(char *)(param_1 + 0x170) == 't') {
            uVar31 = uVar31 + 0x10;
          }
          else if (*(char *)(param_1 + 0x170) == 'u') {
            uVar31 = uVar31 + 0x20;
          }
          sVar40 = *(short *)(param_1 + 0x14c);
          iVar4 = FUN_00021d4c(param_1);
          if (iVar4 == (int)sVar40 + uVar31) {
            uVar38 = uVar38 & 0xf;
            iVar4 = uVar38 - 8;
            if (-1 < iVar4) {
              iVar4 = uVar38 - 7;
            }
            uVar7 = FUN_00050500(iVar4 << 6,1 << ((int)*(short *)(param_1 + 0x14e) & 0xffU));
            (**(code **)(param_1 + 600))(param_1,uVar33,uVar7);
          }
          iVar4 = *(int *)(param_1 + 0x1c);
        }
        else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_0002650a;
        uVar5 = uVar5 + 1;
      } while (uVar5 <= uVar18);
      iVar28 = *(int *)(param_1 + 0xc);
LAB_00027c2e:
      *(int *)(param_1 + 0x20) = iVar4;
      break;
    }
    *(int *)(param_1 + 0x20) = iVar4;
    goto switchD_00026164_caseD_21;
  case 0x76:
    FUN_00020fe0(param_1,0x4000,*(undefined4 *)(iVar9 + iVar4 * 4));
    iVar28 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x138) = 6;
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022be0_1;
    break;
  case 0x77:
    FUN_00020fe0(param_1,0x2d41,*(undefined4 *)(iVar9 + iVar4 * 4));
    iVar28 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x138) = 7;
    *(undefined4 *)(param_1 + 0x238) = 0x22c35;
    break;
  case 0x78:
    if (puVar29[1] != 0) {
LAB_00026e90:
      uVar18 = *puVar29;
      if (uVar18 == 0 && iVar4 == 0) goto LAB_000275e4;
      goto LAB_00026e9a;
    }
    goto LAB_00026bf6;
  case 0x79:
    if (puVar29[1] == 0) goto LAB_00026e90;
    goto LAB_00026bf6;
  case 0x7a:
    *(uint *)(param_1 + 0x10) = uVar33;
    *(undefined4 *)(param_1 + 0x138) = 5;
    *(undefined1 **)(param_1 + 0x238) = &LAB_00025c34_1;
    goto LAB_00026390;
  case 0x7c:
    *(uint *)(param_1 + 0x10) = uVar33;
    *(undefined4 *)(param_1 + 0x138) = 4;
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022b70_1;
    goto LAB_00026390;
  case 0x7d:
    *(uint *)(param_1 + 0x10) = uVar33;
    *(undefined4 *)(param_1 + 0x138) = 3;
    *(undefined1 **)(param_1 + 0x238) = &LAB_00022b40_1;
    goto LAB_00026390;
  case 0x80:
    iVar28 = *(int *)(param_1 + 0x130);
    if (*(int *)(param_1 + 0x10) < iVar28) {
      if (*(char *)(param_1 + 0x231) != '\0') {
        iVar28 = 0x81;
        *(int *)(param_1 + 0x20) = iVar4;
        *(undefined4 *)(param_1 + 0xc) = 0x81;
        *(undefined4 *)(param_1 + 0x130) = 1;
        goto LAB_00026490;
      }
    }
    else if (0 < iVar28) {
      while( true ) {
        iVar4 = iVar4 + -1;
        *(int *)(param_1 + 0x1c) = iVar4;
        uVar18 = *(uint *)(iVar9 + iVar4 * 4) & 0xffff;
        if (uVar18 < *(ushort *)(param_1 + 0x98)) {
          *(byte *)(*(int *)(param_1 + 0xa8) + uVar18) =
               *(byte *)(*(int *)(param_1 + 0xa8) + uVar18) ^ 1;
          iVar4 = *(int *)(param_1 + 0x1c);
          iVar28 = *(int *)(param_1 + 0x130);
        }
        else if (*(char *)(param_1 + 0x231) != '\0') goto LAB_0002650a;
        iVar28 = iVar28 + -1;
        *(int *)(param_1 + 0x130) = iVar28;
        if (iVar28 < 1) break;
        iVar9 = *(int *)(param_1 + 0x18);
      }
      goto LAB_000279e2;
    }
LAB_000279c0:
    *(int *)(param_1 + 0x20) = iVar4;
    *(undefined4 *)(param_1 + 0x130) = 1;
    goto switchD_00026164_caseD_21;
  case 0x81:
    uVar31 = (uint)(ushort)puVar29[1];
    uVar5 = (uint)*(ushort *)(iVar9 + iVar4 * 4);
    uVar18 = uVar31;
    if (uVar31 < uVar5) {
      uVar18 = uVar5;
    }
    if (*(ushort *)(param_1 + 0x98) <= uVar18) goto LAB_00026dac;
    if (uVar31 < uVar5) goto LAB_00026bf6;
    do {
      *(byte *)(*(int *)(param_1 + 0xa8) + uVar5) = *(byte *)(*(int *)(param_1 + 0xa8) + uVar5) | 1;
      uVar5 = uVar5 + 1 & 0xffff;
    } while (uVar5 <= uVar31);
    goto LAB_0002645e;
  case 0x82:
    uVar31 = (uint)(ushort)puVar29[1];
    uVar5 = (uint)*(ushort *)(iVar9 + iVar4 * 4);
    uVar18 = uVar31;
    if (uVar31 < uVar5) {
      uVar18 = uVar5;
    }
    if (*(ushort *)(param_1 + 0x98) <= uVar18) goto LAB_00026dac;
    if (uVar31 < uVar5) goto LAB_00026bf6;
    do {
      *(byte *)(*(int *)(param_1 + 0xa8) + uVar5) =
           *(byte *)(*(int *)(param_1 + 0xa8) + uVar5) & 0xfe;
      uVar5 = uVar5 + 1 & 0xffff;
    } while (uVar5 <= uVar31);
LAB_0002645e:
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x85:
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    uVar18 = uVar5 & 0xff;
    if (uVar18 == 0xff) {
      *(uint *)(param_1 + 0x10) = uVar33;
      *(undefined1 *)(param_1 + 0x151) = 1;
    }
    else if (uVar18 == 0) {
      *(char *)(param_1 + 0x151) = (char)uVar5;
      *(uint *)(param_1 + 0x10) = uVar33;
    }
    else {
      if (((int)(uVar5 << 0x17) < 0) && (*(ushort *)(param_1 + 0xfc) <= uVar18)) {
        *(undefined1 *)(param_1 + 0x151) = 1;
        uVar5 = *puVar29;
      }
      if (((int)(uVar5 << 0x16) < 0) && (*(char *)(param_1 + 0x119) != '\0')) {
        *(undefined1 *)(param_1 + 0x151) = 1;
        uVar5 = *puVar29;
      }
      if (((int)(uVar5 << 0x15) < 0) && (*(char *)(param_1 + 0x11a) != '\0')) {
        *(undefined1 *)(param_1 + 0x151) = 1;
        uVar5 = *puVar29;
      }
      if (((int)(uVar5 << 0x14) < 0) && (uVar18 < *(ushort *)(param_1 + 0xfc))) {
        *(undefined1 *)(param_1 + 0x151) = 0;
        uVar5 = *puVar29;
      }
      if (((int)(uVar5 << 0x13) < 0) && (*(char *)(param_1 + 0x119) != '\0')) {
        *(undefined1 *)(param_1 + 0x151) = 0;
        uVar5 = *puVar29;
      }
      if (-1 < (int)(uVar5 << 0x12)) goto LAB_00026bf6;
      *(uint *)(param_1 + 0x10) = uVar33;
      if (*(char *)(param_1 + 0x11a) != '\0') {
        *(undefined1 *)(param_1 + 0x151) = 0;
      }
    }
    goto LAB_00026390;
  case 0x86:
  case 0x87:
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    if (((uint)*(ushort *)(param_1 + 0x50) <= (uVar5 & 0xffff)) ||
       ((uint)*(ushort *)(param_1 + 0x74) <= (puVar29[1] & 0xffff))) goto LAB_00026dac;
    uVar5 = uVar5 & 0xffff;
    uVar33 = puVar29[1] & 0xffff;
    iVar13 = *(int *)(*(int *)(param_1 + 0x54) + uVar5 * 8 + 4);
    iVar28 = *(int *)(*(int *)(param_1 + 0x78) + uVar33 * 8 + 4);
    iVar9 = *(int *)(*(int *)(param_1 + 0x54) + uVar5 * 8) -
            *(int *)(*(int *)(param_1 + 0x78) + uVar33 * 8);
    iVar4 = iVar13 - iVar28;
    if (iVar9 == 0 && iVar4 == 0) {
      uVar18 = 0;
      iVar28 = 0x4000;
      iVar4 = 0;
    }
    else if (uVar18 == 0x86) {
      iVar28 = iVar9;
    }
    else {
      iVar28 = iVar28 - iVar13;
      iVar4 = iVar9;
    }
    FUN_000251f0(iVar28,iVar4,param_1 + 0x122,param_1 + 0x124);
    iVar13 = *(int *)(uVar5 * 8 + *(int *)(param_1 + 0x58) + 4);
    iVar28 = *(int *)(uVar33 * 8 + *(int *)(param_1 + 0x7c) + 4);
    iVar9 = *(int *)(*(int *)(param_1 + 0x58) + uVar5 * 8) -
            *(int *)(*(int *)(param_1 + 0x7c) + uVar33 * 8);
    iVar4 = iVar13 - iVar28;
    if (iVar9 == 0 && iVar4 == 0) {
      iVar28 = 0x4000;
      iVar4 = 0;
    }
    else if ((int)(uVar18 << 0x1f) < 0) {
      iVar28 = iVar28 - iVar13;
      iVar4 = iVar9;
    }
    else {
      iVar28 = iVar9;
    }
    FUN_000251f0(iVar28,iVar4,param_1 + 0x126,param_1 + 0x128);
    FUN_00021108(param_1);
    iVar28 = *(int *)(param_1 + 0xc);
    break;
  case 0x88:
    uVar5 = *(uint *)(iVar9 + iVar4 * 4);
    uVar18 = 0;
    if ((uVar5 & 1) != 0) {
      uVar18 = 0x23;
    }
    if (((int)(uVar5 << 0x1e) < 0) && (*(char *)(param_1 + 0x119) != '\0')) {
      uVar18 = uVar18 | 0x80;
    }
    if (((int)(uVar5 << 0x1d) < 0) && (*(char *)(param_1 + 0x11a) != '\0')) {
      uVar18 = uVar18 | 0x100;
    }
    if (((int)(uVar5 << 0x1a) < 0) && (*(char *)(param_1 + 0x25c) != '\0')) {
      uVar18 = uVar18 | 0x1000;
    }
LAB_000265ba:
    *puVar29 = uVar18;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x89:
    puVar22 = *(undefined4 **)(param_1 + 0x1a0);
    uVar18 = *(uint *)(param_1 + 0x198);
    puVar6 = puVar22 + uVar18 * 6;
    if (puVar22 < puVar6) {
      do {
        if (puVar22[3] == *puVar29) break;
        puVar22 = puVar22 + 6;
      } while (puVar22 < puVar6);
    }
    if (puVar6 == puVar22) {
      if (uVar18 < *(uint *)(param_1 + 0x19c)) {
        *(uint *)(param_1 + 0x198) = uVar18 + 1;
        goto LAB_00026b56;
      }
    }
    else {
LAB_00026b56:
      uVar18 = *puVar29;
      if (uVar18 < 0x100) {
        iVar4 = *(int *)(param_1 + 0x168);
        uVar7 = *(undefined4 *)(param_1 + 0x160);
        *(undefined1 *)(puVar22 + 4) = 1;
        puVar22[1] = iVar4 + 1;
        puVar22[3] = uVar18;
        uVar18 = *(uint *)(param_1 + 0x1a8);
        uVar5 = *puVar29;
        *puVar22 = uVar7;
        if (uVar18 < uVar5) {
          *(uint *)(param_1 + 0x1a8) = uVar5 & 0xff;
        }
        while ((iVar4 = FUN_00021248(param_1), iVar4 == 0 &&
               (cVar16 = *(char *)(param_1 + 0x170), cVar16 != '-'))) {
          if ((cVar16 == -0x77) || (cVar16 == ',')) goto LAB_00026ba0;
        }
        goto LAB_0002645e;
      }
    }
    iVar28 = 0x8d;
    *(undefined4 *)(param_1 + 0xc) = 0x8d;
    goto LAB_00026490;
  case 0x8a:
    uVar5 = puVar29[1];
    uVar18 = *(uint *)(iVar9 + iVar4 * 4);
    puVar29[1] = puVar29[2];
    puVar29[2] = uVar18;
    *(uint *)(iVar9 + iVar4 * 4) = uVar5;
    cVar16 = *(char *)(param_1 + 0x178);
    goto LAB_000262b4;
  case 0x8b:
    uVar18 = puVar29[1];
    if (*(int *)(iVar9 + iVar4 * 4) < (int)uVar18) goto LAB_000265ba;
    goto LAB_00026bf6;
  case 0x8c:
    uVar18 = puVar29[1];
    if ((int)uVar18 < *(int *)(iVar9 + iVar4 * 4)) goto LAB_000265ba;
LAB_00026bf6:
    *(uint *)(param_1 + 0x10) = uVar33;
    *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x174);
    goto LAB_000262ba;
  case 0x8d:
    iVar4 = *(int *)(iVar9 + iVar4 * 4);
    if (iVar4 < 0) goto LAB_00026bf6;
    *(uint *)(param_1 + 0x10) = uVar33;
    *(int *)(param_1 + 0x154) = iVar4;
    goto LAB_00026390;
  case 0x8e:
    if (1 < puVar29[1] - 1) goto LAB_00026dac;
    bVar12 = (byte)puVar29[1];
    if (*puVar29 == 0) {
      bVar17 = 0;
    }
    else {
      bVar17 = bVar12;
    }
    *(uint *)(param_1 + 0x10) = uVar33;
    *(byte *)(param_1 + 0x150) = bVar17 | *(byte *)(param_1 + 0x150) & ~bVar12;
    goto LAB_00026390;
  default:
    if (0xdf < uVar18) {
      FUN_00025e50(param_1,puVar29);
      iVar28 = *(int *)(param_1 + 0xc);
      break;
    }
    if (0xbf < uVar18) {
      FUN_00025c54(param_1,*puVar29);
      iVar28 = *(int *)(param_1 + 0xc);
      break;
    }
    if (0xb7 < uVar18) {
      if ((uVar18 - 0xb7 & 0xffff) < (uVar5 + 1) - *(int *)(param_1 + 0x10)) {
        puVar8 = puVar29 + -1;
        iVar4 = *(int *)(param_1 + 0x168) + 1;
        while( true ) {
          *(int *)(param_1 + 0x168) = iVar4 + 2;
          puVar8 = puVar8 + 1;
          *puVar8 = (int)CONCAT11(*(undefined1 *)(iVar13 + iVar4),
                                  *(undefined1 *)(iVar13 + iVar4 + 1));
          if (puVar8 == puVar29 + (uVar18 - 0xb8 & 0xffff)) break;
          iVar4 = *(int *)(param_1 + 0x168);
        }
        *(uint *)(param_1 + 0x10) = uVar33;
        *(undefined1 *)(param_1 + 0x178) = 0;
        goto LAB_000262ba;
      }
      goto LAB_0002653c;
    }
    if (uVar18 < 0xb0) goto switchD_00026164_caseD_28;
    uVar18 = uVar18 - 0xaf & 0xffff;
    if ((uVar5 + 1) - *(int *)(param_1 + 0x10) <= uVar18) goto LAB_0002653c;
    puVar29 = puVar29 + -1;
    uVar5 = 1;
    do {
      iVar4 = iVar13 + uVar5;
      uVar5 = uVar5 + 1;
      puVar29 = puVar29 + 1;
      *puVar29 = (uint)*(byte *)(iVar4 + *(int *)(param_1 + 0x168));
    } while ((uVar5 & 0xffff) <= uVar18);
    goto LAB_000262b0;
  }
  goto LAB_00026460;
LAB_000269a0:
  if ((bVar12 & *(byte *)(iVar28 + uVar5)) != 0) {
    if (uVar38 + 1 <= uVar5 - 1) {
      uVar24 = uVar38;
      if (uVar38 < uVar5) {
        uVar24 = uVar5;
      }
      if (uVar24 < local_40) {
        FUN_00022d7c(&local_4c,uVar38 + 1,uVar5 - 1,uVar38,uVar5);
        uVar38 = uVar5;
        goto LAB_000269c8;
      }
    }
    uVar38 = uVar5;
  }
LAB_000269c8:
  uVar5 = uVar5 + 1;
  if (uVar33 < uVar5) goto LAB_000278f8;
  iVar28 = *(int *)(param_1 + 0xa8);
  goto LAB_000269a0;
LAB_000278f8:
  if (uVar38 == uVar31) {
    iVar4 = (int)*(short *)(param_1 + 0x9a);
LAB_00027c98:
    iVar28 = *(int *)(local_48 + uVar31 * 8) - *(int *)(local_4c + uVar31 * 8);
    if (iVar28 != 0) {
      if (uVar18 < uVar31) {
        do {
          *(int *)(local_48 + uVar18 * 8) = *(int *)(local_48 + uVar18 * 8) + iVar28;
          uVar18 = uVar18 + 1;
        } while (uVar18 != uVar31);
      }
      if (uVar21 <= uVar33) {
        do {
          *(int *)(local_48 + uVar21 * 8) = *(int *)(local_48 + uVar21 * 8) + iVar28;
          uVar21 = uVar21 + 1;
        } while (uVar21 <= uVar33);
        uVar31 = uVar5;
        goto LAB_00027944;
      }
    }
  }
  else {
    uVar21 = uVar38 + 1 & 0xffff;
    if (uVar21 <= uVar33) {
      uVar24 = uVar38;
      if (uVar38 < uVar31) {
        uVar24 = uVar31;
      }
      if (uVar24 < local_40) {
        FUN_00022d7c(&local_4c,uVar21,uVar33,uVar38,uVar31);
      }
    }
    if ((uVar31 == 0) || (uVar31 - 1 < uVar18)) {
      iVar4 = (int)*(short *)(param_1 + 0x9a);
      uVar31 = uVar5;
      goto LAB_00027944;
    }
    uVar33 = uVar38;
    if (uVar38 < uVar31) {
      uVar33 = uVar31;
    }
    if (uVar33 < local_40) {
      FUN_00022d7c(&local_4c,uVar18,uVar31 - 1,uVar38,uVar31);
      iVar4 = (int)*(short *)(param_1 + 0x9a);
      uVar31 = uVar5;
      goto LAB_00027944;
    }
    iVar4 = (int)*(short *)(param_1 + 0x9a);
  }
  uVar31 = uVar5;
LAB_00027944:
  sVar40 = sVar40 + 1;
  iVar28 = (int)sVar40;
  if (iVar4 <= iVar28) goto LAB_000279d4;
  uVar5 = (uint)*(ushort *)(param_1 + 0x98);
  uVar18 = uVar31;
  goto LAB_0002694e;
LAB_00026ba0:
  iVar28 = 0x89;
  *(undefined4 *)(param_1 + 0xc) = 0x89;
  goto LAB_00026490;
LAB_000279d4:
  iVar28 = *(int *)(param_1 + 0xc);
LAB_00026460:
  if (iVar28 == 0) {
switchD_00026164_caseD_21:
    uVar33 = *(uint *)(param_1 + 0x20);
LAB_000262b0:
    cVar16 = *(char *)(param_1 + 0x178);
LAB_000262b4:
    *(uint *)(param_1 + 0x10) = uVar33;
    if (cVar16 != '\0') {
LAB_00026390:
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x174);
    }
LAB_000262ba:
    iVar39 = iVar39 + 1;
    if (1000000 < iVar39) {
      return 0x8b;
    }
  }
  else {
    if (iVar28 != 0x80) goto LAB_00026490;
    piVar14 = *(int **)(param_1 + 0x1a0);
    piVar26 = piVar14 + *(int *)(param_1 + 0x198) * 6;
    while( true ) {
      if (piVar26 <= piVar14) goto LAB_00026490;
      if (((char)piVar14[4] != '\0') && (*(char *)(param_1 + 0x170) == (char)piVar14[3])) break;
      piVar14 = piVar14 + 6;
    }
    if (*(int *)(param_1 + 0x1b0) <= *(int *)(param_1 + 0x1ac)) {
LAB_0002650a:
      iVar28 = 0x86;
      *(undefined4 *)(param_1 + 0xc) = 0x86;
      goto LAB_00026490;
    }
    iVar9 = *(int *)(param_1 + 0x1ac) * 0x10;
    iVar28 = *piVar14;
    iVar4 = *(int *)(param_1 + 0x1b4) + iVar9;
    *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar9) = *(undefined4 *)(param_1 + 0x160);
    iVar9 = *(int *)(param_1 + 0x168);
    *(int **)(iVar4 + 0xc) = piVar14;
    *(int *)(iVar4 + 4) = iVar9 + 1;
    *(undefined4 *)(iVar4 + 8) = 1;
    if (2 < iVar28 - 1U) {
LAB_00026520:
      iVar28 = 0x84;
      *(undefined4 *)(param_1 + 0xc) = 0x84;
      goto LAB_00026490;
    }
    iVar4 = FUN_00022a9c(param_1,iVar28,piVar14[1]);
    if (iVar4 == 1) {
      iVar28 = *(int *)(param_1 + 0xc);
      if (iVar28 == 0) {
        return 0;
      }
      goto LAB_00026490;
    }
  }
  iVar4 = *(int *)(param_1 + 0x168);
  iVar28 = *(int *)(param_1 + 0x16c);
  if (iVar4 < iVar28) {
    if (*(char *)(param_1 + 0x1e8) != '\0') {
      return 0;
    }
    goto LAB_00026106;
  }
  if (*(int *)(param_1 + 0x1ac) < 1) {
    return 0;
  }
LAB_0002651a:
  iVar28 = 0x83;
  *(undefined4 *)(param_1 + 0xc) = 0x83;
LAB_00026490:
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x12d) = 0;
    return iVar28;
  }
  return iVar28;
}
