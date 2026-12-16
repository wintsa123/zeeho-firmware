// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_003607f8、FUN_0035c164、av_log、FUN_0034d300、FUN_0035ca10，使用字符串 "Overriding invalid mquant %d "，并访问全局量 LAB_00354e4e，按多分支选择处理路径。
// 名称：FUN_00354c18
// 地址：0x354c18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00354c18(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined *puVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  byte *pbVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  uint uVar30;
  bool bVar31;
  uint local_70;
  int local_6c;
  int *local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  undefined *local_48;
  undefined *local_44;
  undefined4 local_2c [2];

  iVar14 = *(int *)(param_1 + 0x10ac);
  pbVar21 = (byte *)(param_1 + 0x1e80);
  iVar27 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + iVar14;
  bVar9 = *pbVar21;
  local_70 = (uint)bVar9;
  iVar25 = *(int *)(param_1 + 0x1fa0);
  local_2c[0] = 0;
  if (*(int *)(param_1 + 0x2004) == 0) {
    uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x768) + iVar27);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x170c);
    uVar15 = uVar7 & 7;
    uVar12 = uVar7 >> 3;
    if ((int)uVar7 < *(int *)(param_1 + 0x1714)) {
      uVar7 = uVar7 + 1;
    }
    bVar2 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar12);
    *(uint *)(param_1 + 0x170c) = uVar7;
    uVar7 = -((int)(((uint)bVar2 << uVar15) << 0x18) >> 0x1f);
  }
  if (uVar7 != 0) {
    piVar24 = (int *)(param_1 + 0x10c0);
    *(undefined1 *)(*(int *)(param_1 + 0x2d98) + iVar14) = 0;
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar24) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar24 * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c4)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c4) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c8) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10cc) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d0) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4)) = 0;
    iVar14 = *(int *)(param_1 + 0x66c);
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d4) * 2) = 0;
    iVar25 = *(int *)(param_1 + 0x654);
    *(undefined4 *)(iVar14 + iVar27 * 4) = 0x800;
    *(undefined1 *)(iVar25 + iVar27) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar24) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c4)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c8)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10cc)) = 0;
    FUN_003607f8(param_1,0,0,0,1,*(undefined4 *)(param_1 + 0x1e78),*(undefined4 *)(param_1 + 0x1e7c)
                 ,*(undefined4 *)(param_1 + 0x1fc8),0);
    FUN_0035c164(param_1,0);
    goto LAB_00354e4e;
  }
  iVar8 = *(int *)(param_1 + 0x2c6c);
  uVar7 = *(uint *)(param_1 + 0x170c);
  uVar15 = *(uint *)(param_1 + 0x1714);
  iVar22 = *(int *)(*(int *)(param_1 + 0x2c78) + 4);
  uVar12 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
  uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18) << (uVar7 & 7);
  if (iVar8 == 0) {
    uVar12 = uVar12 >> 0x1a;
    iVar10 = (int)*(short *)(iVar22 + uVar12 * 4);
    iVar13 = (int)*(short *)(iVar22 + uVar12 * 4 + 2);
    if (iVar13 < 0) {
      uVar7 = uVar7 + 6;
      goto LAB_00354e7e;
    }
  }
  else {
    uVar12 = uVar12 >> 0x17;
    iVar10 = (int)*(short *)(iVar22 + uVar12 * 4);
    iVar13 = (int)*(short *)(iVar22 + uVar12 * 4 + 2);
    if (iVar13 < 0) {
      uVar7 = uVar7 + 9;
LAB_00354e7e:
      if (uVar15 <= uVar7) {
        uVar7 = uVar15;
      }
      uVar12 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
      iVar13 = iVar10 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                        (iVar13 + 0x20U & 0xff));
      iVar10 = (int)*(short *)(iVar22 + iVar13 * 4);
      iVar13 = (int)*(short *)(iVar22 + iVar13 * 4 + 2);
    }
  }
  uVar12 = iVar13 + uVar7;
  if (uVar15 <= iVar13 + uVar7) {
    uVar12 = uVar15;
  }
  *(uint *)(param_1 + 0x170c) = uVar12;
  uVar7 = (uint)(byte)(&DAT_00572234)[(iVar8 * 0xf + iVar10) * 4];
  switch(uVar7) {
  case 0:
    local_54 = 0;
    local_5c = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c0)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c4)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c8)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10cc)) = 0;
    iVar8 = *(int *)(param_1 + 0x2c6c);
    iVar14 = *(int *)(param_1 + 0x10ac);
    uVar7 = (uint)(byte)(&DAT_00572234)[(iVar8 * 0xf + iVar10) * 4];
    if (uVar7 != 5) goto LAB_00354f36;
    goto LAB_00355510;
  case 1:
    uVar6 = 1;
    local_54 = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c0)) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c4)) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c8)) = 1;
    local_5c = 0;
    break;
  default:
    local_54 = 0;
    local_5c = 0;
    goto LAB_00354f2c;
  case 3:
    uVar6 = 1;
    local_5c = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c0)) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c4)) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c8)) = 1;
    local_54 = 0;
    break;
  case 4:
    uVar6 = 0;
    local_54 = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c0)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c4)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c8)) = 0;
    local_5c = 1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10cc)) = uVar6;
  iVar8 = *(int *)(param_1 + 0x2c6c);
  iVar14 = *(int *)(param_1 + 0x10ac);
  uVar7 = (uint)(byte)(&DAT_00572234)[(iVar8 * 0xf + iVar10) * 4];
LAB_00354f2c:
  if (uVar7 == 5) {
LAB_00355510:
    local_60 = (int *)(param_1 + 0x10c0);
    iVar25 = *local_60;
    iVar8 = *(int *)(param_1 + 0x664);
    *(undefined2 *)(iVar8 + iVar25 * 4) = 0;
    *(undefined2 *)(iVar8 + iVar25 * 4 + 2) = 0;
    iVar25 = *(int *)(param_1 + 0x10c4);
    iVar22 = *(int *)(param_1 + 0x2d98);
    *(undefined2 *)(iVar8 + iVar25 * 4) = 0;
    *(undefined2 *)(iVar8 + iVar25 * 4 + 2) = 0;
    iVar25 = *(int *)(param_1 + 0x10c8);
    *(undefined2 *)(iVar8 + iVar25 * 4) = 0;
    *(undefined2 *)(iVar8 + iVar25 * 4 + 2) = 0;
    iVar25 = *(int *)(param_1 + 0x10cc);
    *(undefined2 *)(iVar8 + iVar25 * 4) = 0;
    *(undefined2 *)(iVar8 + iVar25 * 4 + 2) = 0;
    *(undefined1 *)(iVar22 + iVar14) = 0x3f;
    iVar14 = *(int *)(param_1 + 0x1704);
    *(undefined4 *)(param_1 + 0x10b8) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar27 * 4) = 1;
    uVar15 = *(uint *)(param_1 + 0x170c);
    uVar7 = uVar15 & 7;
    uVar12 = uVar15 >> 3;
    if ((int)uVar15 < *(int *)(param_1 + 0x1714)) {
      uVar15 = uVar15 + 1;
    }
    bVar2 = *(byte *)(iVar14 + uVar12);
    *(uint *)(param_1 + 0x170c) = uVar15;
    uVar19 = ((uint)bVar2 << uVar7 & 0xff) >> 7;
    *(char *)(*(int *)(param_1 + 0x2c8c) + iVar27) = (char)uVar19;
    uVar15 = *(uint *)(param_1 + 0x170c);
    iVar14 = *(int *)(param_1 + 0x1704);
    uVar23 = *(uint *)(param_1 + 0x1714);
    uVar11 = uVar15 & 7;
    uVar7 = uVar15 >> 3;
    pbVar1 = (byte *)(iVar14 + uVar7);
    uVar12 = uVar15;
    if ((int)uVar15 < (int)uVar23) {
      uVar12 = uVar15 + 1;
      uVar7 = uVar12 >> 3;
    }
    puVar20 = (uint *)(iVar14 + uVar7);
    iVar25 = (uint)*pbVar1 << uVar11;
    *(uint *)(param_1 + 0x170c) = uVar12;
    if ((int)uVar15 < (int)uVar23) {
      uVar11 = uVar12 & 7;
    }
    if (iVar25 << 0x18 < 0) {
      uVar7 = *puVar20;
      iVar22 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
      uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << uVar11) >> 0x17;
      iVar8 = (int)*(short *)(iVar22 + uVar7 * 4);
      iVar25 = (int)*(short *)(iVar22 + uVar7 * 4 + 2);
      if (iVar25 < 0) {
        uVar12 = uVar12 + 9;
        if (uVar23 <= uVar12) {
          uVar12 = uVar23;
        }
        uVar7 = *(uint *)(iVar14 + (uVar12 >> 3));
        iVar25 = iVar8 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar12 & 7)) >>
                         (iVar25 + 0x20U & 0xff));
        iVar8 = (int)*(short *)(iVar22 + iVar25 * 4);
        iVar25 = (int)*(short *)(iVar22 + iVar25 * 4 + 2);
      }
      uVar12 = uVar12 + iVar25;
      local_5c = iVar8 + 1;
      if (uVar23 <= uVar12) {
        uVar12 = uVar23;
      }
      uVar11 = uVar12 & 7;
      puVar20 = (uint *)(iVar14 + (uVar12 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar12;
    }
    else {
      local_5c = 0;
    }
    uVar7 = *puVar20;
    if ((int)uVar12 < (int)uVar23) {
      uVar12 = uVar12 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar12;
    uVar7 = ((uint)(byte)uVar7 << uVar11 & 0xff) >> 7;
    *(char *)(*(int *)(param_1 + 0x2c44) + iVar27) = (char)uVar7;
    *(uint *)(param_1 + 0xc) = uVar7;
    if (*(char *)(param_1 + 0x1f94) != '\0') {
      cVar4 = *(char *)(param_1 + 0x1f95);
      if (cVar4 == '\x03') {
        if (*(char *)(param_1 + 0x1f97) == '\0') {
          uVar23 = *(uint *)(param_1 + 0x170c);
          uVar7 = *(uint *)(param_1 + 0x1714);
          uVar15 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar23 >> 3));
          uVar12 = uVar23 + 3;
          if (uVar7 <= uVar23 + 3) {
            uVar12 = uVar7;
          }
          *(uint *)(param_1 + 0x170c) = uVar12;
          local_70 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                      | uVar15 >> 0x18) << (uVar23 & 7)) >> 0x1d;
          if (local_70 == 7) {
            uVar15 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar12 >> 3));
            if (uVar12 + 5 <= uVar7) {
              uVar7 = uVar12 + 5;
            }
            *(uint *)(param_1 + 0x170c) = uVar7;
            local_70 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                         (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar12 & 7)) >> 0x1b;
          }
          else {
            local_70 = *pbVar21 + local_70;
          }
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x170c);
          uVar12 = uVar7 & 7;
          bVar9 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
          if ((int)uVar7 < *(int *)(param_1 + 0x1714)) {
            uVar7 = uVar7 + 1;
          }
          *(uint *)(param_1 + 0x170c) = uVar7;
          if ((int)(((uint)bVar9 << uVar12) << 0x18) < 0) goto LAB_00356158;
          local_70 = (uint)*pbVar21;
        }
      }
      else {
        if (cVar4 == '\x02') {
          uVar7 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00355d60:
          if (((int)(uVar7 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          uVar15 = uVar7 & 8;
          uVar12 = uVar7 & 4;
          if (((uVar7 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_00355d94:
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if ((uVar12 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_00356054:
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (uVar15 == 0) goto LAB_00355dca;
        }
        else {
          if (cVar4 == '\x01') {
            uVar7 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
            goto LAB_00355d60;
          }
          if (cVar4 != '\0') goto LAB_00355dca;
          if (*(int *)(param_1 + 0x10ac) == 0) {
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (*(int *)(param_1 + 0x16e0) != 0) {
            uVar15 = 8;
            uVar12 = 4;
            goto LAB_00355d94;
          }
          if (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1) {
            uVar15 = 8;
            goto LAB_00356054;
          }
        }
        if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00356158:
          local_70 = (uint)*(byte *)(param_1 + 0x1e81);
        }
      }
LAB_00355dca:
      if (local_70 == 0 || 0x1f < local_70) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",local_70);
        bVar9 = 1;
        local_70 = 1;
      }
      else {
        bVar9 = (byte)local_70;
      }
    }
    *(byte *)(*(int *)(param_1 + 0x654) + iVar27) = bVar9;
    piVar26 = (int *)(param_1 + 0x1fc8);
    piVar24 = (int *)(param_1 + 0x17e4);
    uVar7 = 0;
    *(uint *)(param_1 + 4) = (uint)*(byte *)(*(int *)(param_1 + 0x740) + local_70);
    *(uint *)(param_1 + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x744) + local_70);
    iVar14 = 0;
    do {
      iVar14 = iVar14 + ((int)uVar7 >> 2);
      *(uint *)(param_1 + 0x1fc0) = 0;
      *(uint *)(param_1 + 0x1fbc) = 0;
      uVar12 = (int)local_5c >> (5 - uVar7 & 0xff) & 1;
      *(undefined1 *)(*piVar26 + *local_60) = 1;
      iVar25 = *local_60;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + iVar25 * 2) = 0;
      if ((uVar7 - 2 < 2) || (*(int *)(param_1 + 0x16e0) == 0)) {
        *(uint *)(param_1 + 0x1fbc) = (uint)*(byte *)(*piVar26 + (iVar25 - local_60[6]));
      }
      if (((uVar7 & 0xfffffffd) == 1) || (*(int *)(param_1 + 0x10ac) != 0)) {
        *(uint *)(param_1 + 0x1fc0) = (uint)*(byte *)(iVar25 + *piVar26 + -1);
      }
      iVar25 = uVar7 * 0x80;
      if ((uVar7 & 4) == 0) {
        FUN_0034d300(param_1,*piVar24 + iVar25,uVar7,uVar12,local_70,
                     *(undefined4 *)(param_1 + 0x1fb0));
        if (3 < (int)uVar7) goto LAB_003557b2;
        (**(code **)(param_1 + 0x1c64))(*piVar24 + iVar25);
        iVar8 = *(int *)(param_1 + 0x2e0);
        iVar27 = iVar8 << uVar19;
        if (uVar19 == 0) {
          iVar8 = (uVar7 & 1) * 8 + iVar8 * (uVar7 & 2) * 4;
        }
        else {
          iVar8 = iVar8 * ((int)uVar7 >> 1) + (uVar7 & 1) * 8;
        }
LAB_00355708:
        (**(code **)(param_1 + 0x8f4))
                  (*piVar24 + iVar25,iVar8 + *(int *)(param_1 + (iVar14 + 0x43c) * 4),iVar27);
      }
      else {
        FUN_0034d300(param_1,*piVar24 + iVar25,uVar7,uVar12,local_70,
                     *(undefined4 *)(param_1 + 0x1fb4));
LAB_003557b2:
        if ((*(uint *)(param_1 + 0x28c) & 0x2000) == 0) {
          (**(code **)(param_1 + 0x1c64))(*piVar24 + iVar25);
          iVar27 = *(int *)(param_1 + 0x2e4);
          iVar8 = 0;
          goto LAB_00355708;
        }
      }
      uVar7 = uVar7 + 1;
      local_60 = local_60 + 1;
    } while (uVar7 != 6);
    goto LAB_00354e4e;
  }
LAB_00354f36:
  local_60 = (int *)(param_1 + 0x10c0);
  if ((&DAT_00572237)[(iVar8 * 0xf + iVar10) * 4] == '\0') {
    local_6c = 0;
    iVar8 = 0;
    if (uVar7 != 1) goto LAB_00354fcc;
LAB_00355812:
    local_6c = iVar8;
    uVar7 = *(uint *)(param_1 + 0x170c);
    iVar22 = 0x2c88;
    uVar12 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
    iVar8 = *(int *)(*(int *)(param_1 + 0x2c80) + 4);
    uVar15 = *(uint *)(param_1 + 0x1714);
    uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18) << (uVar7 & 7)) >> 0x1d;
LAB_0035583c:
    uVar5 = *(undefined2 *)(iVar8 + uVar12 * 4);
    uVar7 = uVar7 + (int)*(short *)(iVar8 + uVar12 * 4 + 2);
    if (uVar15 <= uVar7) {
      uVar7 = uVar15;
    }
    *(uint *)(param_1 + 0x170c) = uVar7;
    *(char *)(param_1 + iVar22) = (char)uVar5;
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x170c);
    uVar15 = *(uint *)(param_1 + 0x1714);
    uVar23 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar12 >> 3));
    iVar22 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
    uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
              uVar23 >> 0x18) << (uVar12 & 7)) >> 0x17;
    local_6c = (int)*(short *)(iVar22 + uVar23 * 4);
    iVar8 = (int)*(short *)(iVar22 + uVar23 * 4 + 2);
    if (iVar8 < 0) {
      uVar12 = uVar12 + 9;
      if (uVar15 <= uVar12) {
        uVar12 = uVar15;
      }
      uVar23 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar12 >> 3));
      iVar8 = local_6c +
              (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                uVar23 >> 0x18) << (uVar12 & 7)) >> (iVar8 + 0x20U & 0xff));
      local_6c = (int)*(short *)(iVar22 + iVar8 * 4);
      iVar8 = (int)*(short *)(iVar22 + iVar8 * 4 + 2);
    }
    local_6c = local_6c + 1;
    uVar23 = iVar8 + uVar12;
    if (uVar15 <= iVar8 + uVar12) {
      uVar23 = uVar15;
    }
    *(uint *)(param_1 + 0x170c) = uVar23;
    iVar8 = local_6c;
    if (uVar7 == 1) goto LAB_00355812;
LAB_00354fcc:
    if (uVar7 - 3 < 2) {
      uVar7 = *(uint *)(param_1 + 0x170c);
      uVar15 = *(uint *)(param_1 + 0x1714);
      uVar12 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
      iVar22 = 0x2c89;
      iVar8 = *(int *)(*(int *)(param_1 + 0x2c84) + 4);
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar7 & 7)) >> 0x1a;
      goto LAB_0035583c;
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x2d98) + iVar14) = 0;
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *local_60) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c4)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4)) = 0;
  bVar2 = (&DAT_00572235)[(*(int *)(param_1 + 0x2c6c) * 0xf + iVar10) * 4];
  *(byte *)(*(int *)(param_1 + 0x2c8c) + iVar27) = bVar2;
  if (local_5c != 0) {
    bVar3 = *(byte *)(param_1 + 0x2c89);
    local_48 = &DAT_0056f2bc;
    uVar7 = 0;
    local_44 = &DAT_0056f2e0;
    do {
      if (uVar7 < 4) {
        uVar12 = 0;
        if (((int)(uint)bVar3 >> (3 - uVar7 & 0xff) & 1U) == 0) {
LAB_003551de:
          uVar23 = 0;
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x2d04);
          uVar12 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
          if (uVar15 == 0) {
            iVar14 = 0x47;
          }
          else {
            iVar14 = 0x7d;
          }
          if (uVar12 < 3) {
            iVar8 = (&DAT_0056f304)[uVar12];
            local_5c = (&DAT_0056f310)[uVar12];
          }
          else {
            local_5c = 0;
            iVar8 = 0;
          }
          uVar12 = *(uint *)(param_1 + 0x170c);
          iVar28 = *(int *)(param_1 + 0x1704);
          uVar19 = *(uint *)(param_1 + 0x1714);
          uVar23 = *(uint *)(iVar28 + (uVar12 >> 3));
          iVar16 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
          uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                    uVar23 >> 0x18) << (uVar12 & 7)) >> 0x17;
          iVar13 = (int)*(short *)(iVar16 + uVar23 * 4);
          iVar10 = (int)*(short *)(iVar16 + uVar23 * 4 + 2);
          iVar22 = iVar10;
          if (iVar10 < 0) {
            uVar12 = uVar12 + 9;
            if (uVar19 <= uVar12) {
              uVar12 = uVar19;
            }
            uVar23 = *(uint *)(iVar28 + (uVar12 >> 3));
            iVar22 = iVar13 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                 (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar12 & 7)) >>
                              (iVar10 + 0x20U & 0xff));
            iVar13 = (int)*(short *)(iVar16 + iVar22 * 4);
            iVar22 = (int)*(short *)(iVar16 + iVar22 * 4 + 2);
            if (iVar22 < 0) {
              uVar12 = uVar12 - iVar10;
              if (uVar19 <= uVar12) {
                uVar12 = uVar19;
              }
              uVar23 = *(uint *)(iVar28 + (uVar12 >> 3));
              iVar22 = iVar13 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                   (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar12 & 7))
                                >> (iVar22 + 0x20U & 0xff));
              iVar13 = (int)*(short *)(iVar16 + iVar22 * 4);
              iVar22 = (int)*(short *)(iVar16 + iVar22 * 4 + 2);
            }
          }
          uVar23 = uVar12 + iVar22;
          if (uVar19 <= uVar12 + iVar22) {
            uVar23 = uVar19;
          }
          *(uint *)(param_1 + 0x170c) = uVar23;
          if (iVar14 == iVar13) {
            uVar12 = *(uint *)(iVar28 + (uVar23 >> 3));
            uVar11 = *(int *)(param_1 + 0x1e70) + uVar23;
            if (uVar19 <= uVar11) {
              uVar11 = uVar19;
            }
            *(uint *)(param_1 + 0x170c) = uVar11;
            uVar18 = uVar11 + *(int *)(param_1 + 0x1e74);
            uVar30 = *(uint *)(iVar28 + (uVar11 >> 3));
            uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                      | uVar12 >> 0x18) << (uVar23 & 7)) >>
                     (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
            if (uVar19 <= uVar18) {
              uVar18 = uVar19;
            }
            *(uint *)(param_1 + 0x170c) = uVar18;
            uVar23 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8
                      | uVar30 >> 0x18) << (uVar11 & 7)) >>
                     (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
            if (uVar15 != 0) {
              uVar23 = (int)(uVar23 + 1) >> 1;
            }
          }
          else {
            if (iVar14 <= iVar13) goto LAB_0035659c;
            if (iVar8 == 0) {
              puVar17 = &DAT_0056f2e0;
            }
            else {
              puVar17 = &DAT_0056f2bc;
            }
            iVar14 = (iVar13 + 1) % 9;
            uVar12 = 0;
            if (iVar14 != 0) {
              uVar12 = iVar8 + iVar14 + uVar23;
              uVar11 = *(uint *)(iVar28 + (uVar23 >> 3));
              if (uVar19 <= uVar12) {
                uVar12 = uVar19;
              }
              *(uint *)(param_1 + 0x170c) = uVar12;
              uVar12 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                         (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar23 & 7)) >>
                       (0x20U - (iVar8 + iVar14) & 0xff);
              uVar12 = (uVar12 & 1) +
                       (*(int *)(puVar17 + iVar14 * 4) + ((int)uVar12 >> 1) ^
                       (int)(uVar12 << 0x1f) >> 0x1f);
            }
            iVar14 = (iVar13 + 1) / 9;
            if (local_5c == 0) {
              puVar17 = local_44;
            }
            else {
              puVar17 = local_48;
            }
            if (iVar14 <= (int)uVar15) goto LAB_003551de;
            uVar18 = *(uint *)(param_1 + 0x170c);
            iVar8 = (int)((local_5c << (uVar15 & 0xff)) + iVar14) >> (uVar15 & 0xff);
            uVar11 = *(uint *)(iVar28 + (uVar18 >> 3));
            uVar23 = uVar18 + iVar8;
            if (uVar19 <= uVar23) {
              uVar23 = uVar19;
            }
            *(uint *)(param_1 + 0x170c) = uVar23;
            uVar23 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << (uVar18 & 7)) >> (0x20U - iVar8 & 0xff);
            uVar23 = (*(int *)(puVar17 + (iVar14 >> (uVar15 & 0xff)) * 4) + ((int)uVar23 >> 1) ^
                     (int)(uVar23 << 0x1f) >> 0x1f) + (uVar23 & 1);
          }
        }
        FUN_003607f8(param_1,uVar7,uVar12,uVar23,0,*(undefined4 *)(param_1 + 0x1e78),
                     *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0);
        FUN_0035ca10(param_1,uVar7,0,0);
      }
      else if (uVar7 == 4) {
        FUN_0035e160(param_1,0,0);
      }
      else if (uVar7 == 5) goto LAB_0035522e;
      uVar7 = uVar7 + 1;
    } while( true );
  }
  if (local_54 == 0) {
    if ((&DAT_00572236)[(iVar10 + *(int *)(param_1 + 0x2c6c) * 0xf) * 4] == '\0') {
      uVar7 = 0;
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x2d04);
      uVar7 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
      if (uVar12 == 0) {
        iVar14 = 0x47;
      }
      else {
        iVar14 = 0x7d;
      }
      if (uVar7 < 3) {
        iVar8 = (&DAT_0056f304)[uVar7];
        local_50 = (&DAT_0056f310)[uVar7];
      }
      else {
        local_50 = local_54;
        iVar8 = 0;
      }
      uVar7 = *(uint *)(param_1 + 0x170c);
      iVar28 = *(int *)(param_1 + 0x1704);
      uVar15 = *(uint *)(param_1 + 0x1714);
      uVar23 = *(uint *)(iVar28 + (uVar7 >> 3));
      iVar16 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
      uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                uVar23 >> 0x18) << (uVar7 & 7)) >> 0x17;
      iVar13 = (int)*(short *)(iVar16 + uVar23 * 4);
      iVar10 = (int)*(short *)(iVar16 + uVar23 * 4 + 2);
      iVar22 = iVar10;
      if (iVar10 < 0) {
        uVar7 = uVar7 + 9;
        if (uVar15 <= uVar7) {
          uVar7 = uVar15;
        }
        uVar23 = *(uint *)(iVar28 + (uVar7 >> 3));
        iVar22 = iVar13 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                             (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar7 & 7)) >>
                          (iVar10 + 0x20U & 0xff));
        iVar13 = (int)*(short *)(iVar16 + iVar22 * 4);
        iVar22 = (int)*(short *)(iVar16 + iVar22 * 4 + 2);
        if (iVar22 < 0) {
          uVar7 = uVar7 - iVar10;
          if (uVar15 <= uVar7) {
            uVar7 = uVar15;
          }
          uVar23 = *(uint *)(iVar28 + (uVar7 >> 3));
          iVar22 = iVar13 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                               (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar7 & 7)) >>
                            (iVar22 + 0x20U & 0xff));
          iVar13 = (int)*(short *)(iVar16 + iVar22 * 4);
          iVar22 = (int)*(short *)(iVar16 + iVar22 * 4 + 2);
        }
      }
      uVar23 = uVar7 + iVar22;
      if (uVar15 <= uVar7 + iVar22) {
        uVar23 = uVar15;
      }
      *(uint *)(param_1 + 0x170c) = uVar23;
      if (iVar14 == iVar13) {
        uVar7 = *(uint *)(iVar28 + (uVar23 >> 3));
        uVar19 = *(int *)(param_1 + 0x1e70) + uVar23;
        if (uVar15 <= uVar19) {
          uVar19 = uVar15;
        }
        *(uint *)(param_1 + 0x170c) = uVar19;
        uVar18 = *(uint *)(iVar28 + (uVar19 >> 3));
        uVar11 = uVar19 + *(int *)(param_1 + 0x1e74);
        uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar23 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
        if (uVar15 <= uVar11) {
          uVar11 = uVar15;
        }
        *(uint *)(param_1 + 0x170c) = uVar11;
        local_54 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << (uVar19 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
        if (uVar12 != 0) {
          local_54 = (int)(local_54 + 1) >> 1;
        }
      }
      else {
        if (iVar14 <= iVar13) goto LAB_0035659c;
        if (iVar8 == 0) {
          puVar17 = &DAT_0056f2e0;
        }
        else {
          puVar17 = &DAT_0056f2bc;
        }
        iVar14 = (iVar13 + 1) % 9;
        uVar7 = 0;
        if (iVar14 != 0) {
          uVar7 = iVar8 + iVar14 + uVar23;
          uVar19 = *(uint *)(iVar28 + (uVar23 >> 3));
          if (uVar15 <= uVar7) {
            uVar7 = uVar15;
          }
          *(uint *)(param_1 + 0x170c) = uVar7;
          uVar7 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                   uVar19 >> 0x18) << (uVar23 & 7)) >> (0x20U - (iVar8 + iVar14) & 0xff);
          uVar7 = (*(int *)(puVar17 + iVar14 * 4) + ((int)uVar7 >> 1) ^ (int)(uVar7 << 0x1f) >> 0x1f
                  ) + (uVar7 & 1);
        }
        if (local_50 == 0) {
          puVar17 = &DAT_0056f2e0;
        }
        else {
          puVar17 = &DAT_0056f2bc;
        }
        iVar14 = (iVar13 + 1) / 9;
        if ((int)uVar12 < iVar14) {
          uVar23 = *(uint *)(param_1 + 0x170c);
          uVar11 = *(uint *)(iVar28 + (uVar23 >> 3));
          iVar8 = (int)((local_50 << (uVar12 & 0xff)) + iVar14) >> (uVar12 & 0xff);
          uVar19 = uVar23 + iVar8;
          uVar23 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar23 & 7)) >> (0x20U - iVar8 & 0xff);
          if (uVar19 <= uVar15) {
            uVar15 = uVar19;
          }
          *(uint *)(param_1 + 0x170c) = uVar15;
          local_54 = (*(int *)(puVar17 + (iVar14 >> (uVar12 & 0xff)) * 4) + ((int)uVar23 >> 1) ^
                     (int)(uVar23 << 0x1f) >> 0x1f) + (uVar23 & 1);
        }
      }
    }
    FUN_003607f8(param_1,0,uVar7,local_54,1,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0);
    FUN_0035c164(param_1,0);
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x2c88);
    if ((int)((uint)bVar3 << 0x1e) < 0) {
      uVar15 = *(uint *)(param_1 + 0x2d04);
      uVar7 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
      if (uVar15 == 0) {
        iVar14 = 0x47;
      }
      else {
        iVar14 = 0x7d;
      }
      if (uVar7 < 3) {
        iVar8 = (&DAT_0056f304)[uVar7];
        local_48 = (undefined *)(&DAT_0056f310)[uVar7];
      }
      else {
        local_48 = (undefined *)local_5c;
        iVar8 = 0;
      }
      uVar7 = *(uint *)(param_1 + 0x170c);
      iVar16 = *(int *)(param_1 + 0x1704);
      uVar23 = *(uint *)(param_1 + 0x1714);
      uVar12 = *(uint *)(iVar16 + (uVar7 >> 3));
      iVar28 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar7 & 7)) >> 0x17;
      iVar13 = (int)*(short *)(iVar28 + uVar12 * 4);
      iVar10 = (int)*(short *)(iVar28 + uVar12 * 4 + 2);
      iVar22 = iVar10;
      if (iVar10 < 0) {
        uVar7 = uVar7 + 9;
        if (uVar23 <= uVar7) {
          uVar7 = uVar23;
        }
        uVar12 = *(uint *)(iVar16 + (uVar7 >> 3));
        iVar22 = iVar13 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                          (iVar10 + 0x20U & 0xff));
        iVar13 = (int)*(short *)(iVar28 + iVar22 * 4);
        iVar22 = (int)*(short *)(iVar28 + iVar22 * 4 + 2);
        if (iVar22 < 0) {
          uVar7 = uVar7 - iVar10;
          if (uVar23 <= uVar7) {
            uVar7 = uVar23;
          }
          uVar12 = *(uint *)(iVar16 + (uVar7 >> 3));
          iVar22 = iVar13 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                               (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                            (iVar22 + 0x20U & 0xff));
          iVar13 = (int)*(short *)(iVar28 + iVar22 * 4);
          iVar22 = (int)*(short *)(iVar28 + iVar22 * 4 + 2);
        }
      }
      uVar12 = uVar7 + iVar22;
      if (uVar23 <= uVar7 + iVar22) {
        uVar12 = uVar23;
      }
      *(uint *)(param_1 + 0x170c) = uVar12;
      if (iVar14 == iVar13) {
        uVar19 = *(int *)(param_1 + 0x1e70) + uVar12;
        uVar7 = *(uint *)(iVar16 + (uVar12 >> 3));
        if (uVar23 <= uVar19) {
          uVar19 = uVar23;
        }
        *(uint *)(param_1 + 0x170c) = uVar19;
        uVar18 = *(uint *)(iVar16 + (uVar19 >> 3));
        uVar11 = uVar19 + *(int *)(param_1 + 0x1e74);
        uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar12 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
        if (uVar23 <= uVar11) {
          uVar11 = uVar23;
        }
        *(uint *)(param_1 + 0x170c) = uVar11;
        uVar12 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                  uVar18 >> 0x18) << (uVar19 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
        if (uVar15 != 0) {
          uVar12 = (int)(uVar12 + 1) >> 1;
        }
      }
      else {
        if (iVar14 <= iVar13) goto LAB_0035659c;
        if (iVar8 == 0) {
          puVar17 = &DAT_0056f2e0;
        }
        else {
          puVar17 = &DAT_0056f2bc;
        }
        iVar14 = (iVar13 + 1) % 9;
        uVar7 = 0;
        if (iVar14 != 0) {
          uVar7 = iVar8 + iVar14 + uVar12;
          if (uVar23 <= uVar7) {
            uVar7 = uVar23;
          }
          uVar19 = *(uint *)(iVar16 + (uVar12 >> 3));
          *(uint *)(param_1 + 0x170c) = uVar7;
          uVar7 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                   uVar19 >> 0x18) << (uVar12 & 7)) >> (0x20U - (iVar8 + iVar14) & 0xff);
          uVar7 = (*(int *)(puVar17 + iVar14 * 4) + ((int)uVar7 >> 1) ^ (int)(uVar7 << 0x1f) >> 0x1f
                  ) + (uVar7 & 1);
        }
        if (local_48 == (undefined *)0x0) {
          puVar17 = &DAT_0056f2e0;
        }
        else {
          puVar17 = &DAT_0056f2bc;
        }
        iVar14 = (iVar13 + 1) / 9;
        if ((int)uVar15 < iVar14) {
          uVar19 = *(uint *)(param_1 + 0x170c);
          uVar11 = *(uint *)(iVar16 + (uVar19 >> 3));
          iVar8 = ((int)local_48 << (uVar15 & 0xff)) + iVar14 >> (uVar15 & 0xff);
          uVar12 = uVar19 + iVar8;
          if (uVar23 <= uVar12) {
            uVar12 = uVar23;
          }
          uVar23 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar19 & 7)) >> (0x20U - iVar8 & 0xff);
          *(uint *)(param_1 + 0x170c) = uVar12;
          uVar12 = (*(int *)(puVar17 + (iVar14 >> (uVar15 & 0xff)) * 4) + ((int)uVar23 >> 1) ^
                   (int)(uVar23 << 0x1f) >> 0x1f) + (uVar23 & 1);
        }
        else {
          uVar12 = 0;
        }
      }
    }
    else {
      uVar7 = 0;
      uVar12 = 0;
    }
    FUN_003607f8(param_1,0,uVar7,uVar12,2,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0);
    FUN_0035ca10(param_1,0,0,0);
    FUN_0035ca10(param_1,1,0,0);
    uVar7 = bVar3 & 1;
    if ((bVar3 & 1) != 0) {
      uVar12 = *(uint *)(param_1 + 0x2d04);
      uVar7 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
      if (uVar12 == 0) {
        iVar14 = 0x47;
      }
      else {
        iVar14 = 0x7d;
      }
      if (uVar7 < 3) {
        iVar8 = (&DAT_0056f304)[uVar7];
        local_50 = (&DAT_0056f310)[uVar7];
      }
      else {
        local_50 = 0;
        iVar8 = 0;
      }
      uVar7 = *(uint *)(param_1 + 0x170c);
      iVar28 = *(int *)(param_1 + 0x1704);
      uVar23 = *(uint *)(param_1 + 0x1714);
      uVar15 = *(uint *)(iVar28 + (uVar7 >> 3));
      iVar16 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
      uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                uVar15 >> 0x18) << (uVar7 & 7)) >> 0x17;
      iVar13 = (int)*(short *)(iVar16 + uVar15 * 4);
      iVar10 = (int)*(short *)(iVar16 + uVar15 * 4 + 2);
      iVar22 = iVar10;
      if (iVar10 < 0) {
        uVar7 = uVar7 + 9;
        if (uVar23 <= uVar7) {
          uVar7 = uVar23;
        }
        uVar15 = *(uint *)(iVar28 + (uVar7 >> 3));
        iVar22 = iVar13 + (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                             (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar7 & 7)) >>
                          (iVar10 + 0x20U & 0xff));
        iVar13 = (int)*(short *)(iVar16 + iVar22 * 4);
        iVar22 = (int)*(short *)(iVar16 + iVar22 * 4 + 2);
        if (iVar22 < 0) {
          uVar7 = uVar7 - iVar10;
          if (uVar23 <= uVar7) {
            uVar7 = uVar23;
          }
          uVar15 = *(uint *)(iVar28 + (uVar7 >> 3));
          iVar22 = iVar13 + (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                               (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar7 & 7)) >>
                            (iVar22 + 0x20U & 0xff));
          iVar13 = (int)*(short *)(iVar16 + iVar22 * 4);
          iVar22 = (int)*(short *)(iVar16 + iVar22 * 4 + 2);
        }
      }
      uVar15 = uVar7 + iVar22;
      if (uVar23 <= uVar7 + iVar22) {
        uVar15 = uVar23;
      }
      *(uint *)(param_1 + 0x170c) = uVar15;
      if (iVar14 == iVar13) {
        uVar7 = *(uint *)(iVar28 + (uVar15 >> 3));
        uVar19 = *(int *)(param_1 + 0x1e70) + uVar15;
        if (uVar23 <= uVar19) {
          uVar19 = uVar23;
        }
        *(uint *)(param_1 + 0x170c) = uVar19;
        uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar15 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
        uVar11 = *(uint *)(iVar28 + (uVar19 >> 3));
        uVar15 = uVar19 + *(int *)(param_1 + 0x1e74);
        if (uVar23 <= uVar15) {
          uVar15 = uVar23;
        }
        *(uint *)(param_1 + 0x170c) = uVar15;
        local_5c = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar19 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
        if (uVar12 != 0) {
          local_5c = (int)(local_5c + 1) >> 1;
        }
      }
      else {
        if (iVar14 <= iVar13) {
LAB_0035659c:
          av_log(0,0,"Assertion %s failed at %s:%d\n","index < esc","libavcodec/vc1_block.c",0x117);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (iVar8 == 0) {
          puVar17 = &DAT_0056f2e0;
        }
        else {
          puVar17 = &DAT_0056f2bc;
        }
        iVar14 = (iVar13 + 1) % 9;
        uVar7 = 0;
        if (iVar14 != 0) {
          uVar7 = iVar8 + iVar14 + uVar15;
          uVar19 = *(uint *)(iVar28 + (uVar15 >> 3));
          if (uVar23 <= uVar7) {
            uVar7 = uVar23;
          }
          *(uint *)(param_1 + 0x170c) = uVar7;
          uVar7 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                   uVar19 >> 0x18) << (uVar15 & 7)) >> (0x20U - (iVar8 + iVar14) & 0xff);
          uVar7 = (*(int *)(puVar17 + iVar14 * 4) + ((int)uVar7 >> 1) ^ (int)(uVar7 << 0x1f) >> 0x1f
                  ) + (uVar7 & 1);
        }
        if (local_50 == 0) {
          puVar17 = &DAT_0056f2e0;
        }
        else {
          puVar17 = &DAT_0056f2bc;
        }
        iVar14 = (iVar13 + 1) / 9;
        if ((int)uVar12 < iVar14) {
          uVar19 = *(uint *)(param_1 + 0x170c);
          uVar11 = *(uint *)(iVar28 + (uVar19 >> 3));
          iVar8 = (int)((local_50 << (uVar12 & 0xff)) + iVar14) >> (uVar12 & 0xff);
          uVar15 = uVar19 + iVar8;
          if (uVar23 <= uVar15) {
            uVar15 = uVar23;
          }
          uVar23 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar19 & 7)) >> (0x20U - iVar8 & 0xff);
          *(uint *)(param_1 + 0x170c) = uVar15;
          local_5c = ((int)(uVar23 << 0x1f) >> 0x1f ^
                     *(int *)(puVar17 + (iVar14 >> (uVar12 & 0xff)) * 4) + ((int)uVar23 >> 1)) +
                     (uVar23 & 1);
        }
      }
    }
    FUN_003607f8(param_1,2,uVar7,local_5c,2,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0);
    FUN_0035ca10(param_1,2,0,0);
    FUN_0035ca10(param_1,3,0,0);
    FUN_0035e160(param_1,0,0,0);
  }
LAB_0035522e:
  if (local_6c == 0) {
    *(byte *)(*(int *)(param_1 + 0x654) + iVar27) = bVar9;
  }
  else {
    if (*(char *)(param_1 + 0x1f94) != '\0') {
      cVar4 = *(char *)(param_1 + 0x1f95);
      if (cVar4 == '\x03') {
        if (*(char *)(param_1 + 0x1f97) == '\0') {
          uVar23 = *(uint *)(param_1 + 0x170c);
          uVar7 = *(uint *)(param_1 + 0x1714);
          uVar15 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar23 >> 3));
          uVar12 = uVar23 + 3;
          if (uVar7 <= uVar23 + 3) {
            uVar12 = uVar7;
          }
          *(uint *)(param_1 + 0x170c) = uVar12;
          local_70 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                      | uVar15 >> 0x18) << (uVar23 & 7)) >> 0x1d;
          if (local_70 == 7) {
            uVar15 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar12 >> 3));
            if (uVar12 + 5 <= uVar7) {
              uVar7 = uVar12 + 5;
            }
            *(uint *)(param_1 + 0x170c) = uVar7;
            local_70 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                         (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar12 & 7)) >> 0x1b;
          }
          else {
            local_70 = *pbVar21 + local_70;
          }
        }
        else {
          uVar12 = *(uint *)(param_1 + 0x170c);
          uVar7 = uVar12 & 7;
          bVar9 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar12 >> 3));
          if ((int)uVar12 < *(int *)(param_1 + 0x1714)) {
            uVar12 = uVar12 + 1;
          }
          *(uint *)(param_1 + 0x170c) = uVar12;
          if ((int)(((uint)bVar9 << uVar7) << 0x18) < 0) goto LAB_00356164;
          local_70 = (uint)*pbVar21;
        }
      }
      else {
        if (cVar4 == '\x02') {
          uVar7 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00355268:
          if (((int)(uVar7 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          uVar15 = uVar7 & 8;
          uVar12 = uVar7 & 4;
          if (((uVar7 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_0035529c:
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if ((uVar12 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_00356076:
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (uVar15 == 0) goto LAB_003552d2;
        }
        else {
          if (cVar4 == '\x01') {
            uVar7 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
            goto LAB_00355268;
          }
          if (cVar4 != '\0') goto LAB_003552d2;
          if (*(int *)(param_1 + 0x10ac) == 0) {
            local_70 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (*(int *)(param_1 + 0x16e0) != 0) {
            uVar15 = 8;
            uVar12 = 4;
            goto LAB_0035529c;
          }
          if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) {
            uVar15 = 8;
            goto LAB_00356076;
          }
        }
        if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00356164:
          local_70 = (uint)*(byte *)(param_1 + 0x1e81);
        }
      }
LAB_003552d2:
      uVar7 = local_70;
      bVar9 = (byte)local_70;
      if (local_70 == 0 || 0x1f < local_70) {
        local_70 = 1;
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",uVar7);
        bVar9 = 1;
      }
    }
    *(byte *)(*(int *)(param_1 + 0x654) + iVar27) = bVar9;
    if (*(char *)(param_1 + 0x1fa4) == '\0') {
      uVar7 = *(uint *)(param_1 + 0x170c);
      uVar15 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
      uVar12 = *(uint *)(param_1 + 0x1714);
      iVar14 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
      uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                uVar15 >> 0x18) << (uVar7 & 7)) >> 0x17;
      iVar25 = (int)*(short *)(iVar14 + uVar15 * 4);
      iVar27 = (int)*(short *)(iVar14 + uVar15 * 4 + 2);
      if (iVar27 < 0) {
        uVar7 = uVar7 + 9;
        if (uVar12 <= uVar7) {
          uVar7 = uVar12;
        }
        uVar15 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
        iVar27 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << (uVar7 & 7)) >> (iVar27 + 0x20U & 0xff)) + iVar25;
        iVar25 = (int)*(short *)(iVar14 + iVar27 * 4);
        iVar27 = (int)*(short *)(iVar14 + iVar27 * 4 + 2);
      }
      uVar15 = uVar7 + iVar27;
      if (uVar12 <= uVar7 + iVar27) {
        uVar15 = uVar12;
      }
      *(uint *)(param_1 + 0x170c) = uVar15;
    }
  }
  iVar14 = 0;
  uVar7 = 0;
  uVar29 = 1;
  do {
    iVar14 = iVar14 + ((int)uVar7 >> 2);
    uVar12 = local_6c >> (5 - uVar7 & 0xff) & 1;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *local_60 * 2) = 0;
    if (bVar2 == 0) {
      if ((int)(uVar7 << 0x1d) < 0) goto LAB_00355bbe;
      iVar27 = (uVar7 & 1) * 8 + *(int *)(param_1 + 0x2e0) * (uVar7 & 2) * 4;
LAB_003553c2:
      if (uVar12 != 0) {
        uVar12 = 0;
        iVar22 = *(int *)(param_1 + 0x2e0) << (uint)bVar2;
        iVar8 = *(int *)(param_1 + 0x17e4) + uVar7 * 0x80;
        iVar27 = iVar27 + *(int *)(param_1 + (iVar14 + 0x43c) * 4);
LAB_003553e2:
        FUN_0034cbd8(param_1,iVar8,uVar7,local_70,iVar25,uVar29,iVar27,iVar22,uVar12,local_2c);
        uVar29 = 0;
        bVar31 = iVar25 == 7;
        if (iVar25 < 8) {
          bVar31 = *(char *)(param_1 + 0x1fa4) == '\0';
        }
        if (bVar31) {
          iVar25 = -1;
        }
      }
    }
    else {
      if (-1 < (int)(uVar7 << 0x1d)) {
        iVar27 = (uVar7 & 1) * 8;
        if (1 < (int)uVar7) {
          iVar27 = iVar27 + *(int *)(param_1 + 0x2e0);
        }
        goto LAB_003553c2;
      }
LAB_00355bbe:
      if (uVar12 != 0) {
        uVar12 = (*(uint *)(param_1 + 0x28c) & 0x3fff) >> 0xd;
        iVar27 = *(int *)(param_1 + (iVar14 + 0x43c) * 4);
        iVar22 = *(int *)(param_1 + 0x2e4);
        iVar8 = *(int *)(param_1 + 0x17e4) + uVar7 * 0x80;
        goto LAB_003553e2;
      }
    }
    uVar7 = uVar7 + 1;
    local_60 = local_60 + 1;
  } while (uVar7 != 6);
LAB_00354e4e:
  if (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1) {
    memmove(*(void **)(param_1 + 0x2d94),*(void **)(param_1 + 0x2d98),*(size_t *)(param_1 + 0x2cc));
    return 0;
  }
  return 0;
}
