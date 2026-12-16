// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d860、FUN_0002f95c、LZCOUNT、FUN_0002fa04、CARRY4，操作全局量 LAB_000315f0、LAB_000315e0，根据条件分支处理，返回处理结果。
// 名称：FUN_00031168
// 地址：0x31168
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined8 FUN_00031168(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  int extraout_r1_00;
  uint uVar8;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  uint extraout_r2;
  uint extraout_r3;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  longlong lVar16;

  FUN_0000d860();
  lVar16 = FUN_0000d860();
  if (lVar16 < 0) {
    lVar16 = CONCAT44(-((int)((ulonglong)lVar16 >> 0x20) + (uint)((int)lVar16 != 0)),-(int)lVar16);
    uVar10 = 0xffffffff;
  }
  else {
    uVar10 = 0;
  }
  uVar12 = (uint)((ulonglong)lVar16 >> 0x20);
  uVar8 = (uint)lVar16;
  uVar7 = extraout_r3;
  uVar4 = extraout_r2;
  if ((int)extraout_r3 < 0) {
    uVar4 = -extraout_r2;
    uVar7 = -(extraout_r3 + (extraout_r2 != 0));
    uVar10 = ~uVar10;
  }
  if (uVar7 == 0) {
    if (uVar4 <= uVar12) {
      if (uVar4 == 0) {
        uVar4 = FUN_0002f95c(1,0);
      }
      iVar9 = LZCOUNT(uVar4);
      if (iVar9 == 0) {
        iVar9 = uVar12 - uVar4;
        uVar3 = 1;
      }
      else {
        uVar4 = uVar4 << iVar9;
        uVar3 = uVar12 >> (0x20U - iVar9 & 0xff);
        uVar7 = uVar4 >> 0x10;
        uVar11 = uVar8 >> (0x20U - iVar9 & 0xff) | uVar12 << iVar9;
        uVar8 = uVar8 << iVar9;
        iVar9 = FUN_0002f95c(uVar3,uVar7);
        uVar14 = (uVar4 & 0xffff) * iVar9;
        FUN_0002fa04(uVar3,uVar7);
        uVar12 = uVar11 >> 0x10 | extraout_r1_01 << 0x10;
        iVar2 = iVar9;
        if (uVar12 < uVar14) {
          bVar15 = CARRY4(uVar12,uVar4);
          uVar12 = uVar12 + uVar4;
          iVar2 = iVar9 + -1;
          if ((!bVar15) && (uVar12 < uVar14)) {
            uVar12 = uVar12 + uVar4;
            iVar2 = iVar9 + -2;
          }
        }
        uVar5 = FUN_0002f95c(uVar12 - uVar14,uVar7);
        uVar13 = uVar5 * (uVar4 & 0xffff);
        FUN_0002fa04(uVar12 - uVar14,uVar7);
        uVar7 = uVar11 & 0xffff | extraout_r1_02 << 0x10;
        uVar3 = uVar5;
        if (uVar7 < uVar13) {
          bVar15 = CARRY4(uVar7,uVar4);
          uVar7 = uVar7 + uVar4;
          uVar3 = uVar5 - 1;
          if ((!bVar15) && (uVar7 < uVar13)) {
            uVar7 = uVar7 + uVar4;
            uVar3 = uVar5 - 2;
          }
        }
        iVar9 = uVar7 - uVar13;
        uVar3 = uVar3 | iVar2 << 0x10;
      }
      uVar7 = uVar4 >> 0x10;
      iVar2 = FUN_0002f95c(iVar9,uVar7);
      uVar11 = (uVar4 & 0xffff) * iVar2;
      FUN_0002fa04(iVar9,uVar7);
      uVar12 = uVar8 >> 0x10 | extraout_r1_03 << 0x10;
      iVar9 = iVar2;
      if (uVar12 < uVar11) {
        bVar15 = CARRY4(uVar12,uVar4);
        uVar12 = uVar12 + uVar4;
        iVar9 = iVar2 + -1;
        if ((!bVar15) && (uVar12 < uVar11)) {
          uVar12 = uVar12 + uVar4;
          iVar9 = iVar2 + -2;
        }
      }
      uVar14 = FUN_0002f95c(uVar12 - uVar11,uVar7);
      uVar5 = uVar14 * (uVar4 & 0xffff);
      FUN_0002fa04(uVar12 - uVar11,uVar7);
      uVar7 = uVar8 & 0xffff | extraout_r1_04 << 0x10;
      uVar8 = uVar14;
      if (uVar7 < uVar5) {
        uVar8 = uVar14 - 1;
        if ((!CARRY4(uVar7,uVar4)) && (uVar7 + uVar4 < uVar5)) {
          uVar8 = uVar14 - 2;
        }
      }
      uVar7 = uVar8 | iVar9 << 0x10;
      goto LAB_000315f0;
    }
    iVar9 = LZCOUNT(uVar4);
    if (iVar9 != 0) {
      uVar4 = uVar4 << iVar9;
      lVar16 = CONCAT44(uVar8 >> (0x20U - iVar9 & 0xff) | uVar12 << iVar9,uVar8 << iVar9);
    }
    uVar1 = (undefined4)((ulonglong)lVar16 >> 0x20);
    uVar8 = uVar4 >> 0x10;
    iVar2 = FUN_0002f95c(uVar1,uVar8);
    uVar12 = (uVar4 & 0xffff) * iVar2;
    FUN_0002fa04(uVar1,uVar8);
    uVar7 = (uint)lVar16 >> 0x10 | extraout_r1 << 0x10;
    iVar9 = iVar2;
    if (uVar7 < uVar12) {
      bVar15 = CARRY4(uVar7,uVar4);
      uVar7 = uVar7 + uVar4;
      iVar9 = iVar2 + -1;
      if ((!bVar15) && (uVar7 < uVar12)) {
        uVar7 = uVar7 + uVar4;
        iVar9 = iVar2 + -2;
      }
    }
    uVar3 = FUN_0002f95c(uVar7 - uVar12,uVar8);
    uVar11 = uVar3 * (uVar4 & 0xffff);
    FUN_0002fa04(uVar7 - uVar12,uVar8);
    uVar8 = (uint)lVar16 & 0xffff | extraout_r1_00 << 0x10;
    uVar7 = uVar3;
    if (uVar8 < uVar11) {
      uVar7 = uVar3 - 1;
      if ((!CARRY4(uVar8,uVar4)) && (uVar8 + uVar4 < uVar11)) {
        uVar7 = uVar3 - 2;
      }
    }
    uVar7 = uVar7 | iVar9 << 0x10;
LAB_000315e0:
    uVar3 = 0;
  }
  else {
    if (uVar7 <= uVar12) {
      iVar9 = LZCOUNT(uVar7);
      if (iVar9 != 0) {
        uVar11 = 0x20 - iVar9;
        uVar14 = uVar4 >> (uVar11 & 0xff) | uVar7 << iVar9;
        uVar3 = uVar12 >> (uVar11 & 0xff);
        uVar7 = uVar14 >> 0x10;
        uVar11 = uVar8 >> (uVar11 & 0xff) | uVar12 << iVar9;
        iVar6 = FUN_0002f95c(uVar3,uVar7);
        uVar5 = (uVar14 & 0xffff) * iVar6;
        FUN_0002fa04(uVar3,uVar7);
        uVar12 = uVar11 >> 0x10 | extraout_r1_05 << 0x10;
        iVar2 = iVar6;
        if (uVar12 < uVar5) {
          bVar15 = CARRY4(uVar12,uVar14);
          uVar12 = uVar12 + uVar14;
          iVar2 = iVar6 + -1;
          if ((!bVar15) && (uVar12 < uVar5)) {
            uVar12 = uVar12 + uVar14;
            iVar2 = iVar6 + -2;
          }
        }
        uVar3 = FUN_0002f95c(uVar12 - uVar5,uVar7);
        uVar13 = uVar3 * (uVar14 & 0xffff);
        FUN_0002fa04(uVar12 - uVar5,uVar7);
        uVar12 = uVar11 & 0xffff | extraout_r1_06 << 0x10;
        uVar7 = uVar3;
        if (uVar12 < uVar13) {
          bVar15 = CARRY4(uVar12,uVar14);
          uVar12 = uVar12 + uVar14;
          uVar7 = uVar3 - 1;
          if ((!bVar15) && (uVar12 < uVar13)) {
            uVar12 = uVar12 + uVar14;
            uVar7 = uVar3 - 2;
          }
        }
        uVar7 = uVar7 | iVar2 << 0x10;
        lVar16 = (ulonglong)(uVar4 << iVar9) * (ulonglong)uVar7;
        uVar4 = (uint)((ulonglong)lVar16 >> 0x20);
        uVar12 = uVar12 - uVar13;
        if ((uVar4 < uVar12 || uVar4 == uVar12) &&
           (uVar3 = 0, (uint)lVar16 <= uVar8 << iVar9 || uVar4 != uVar12)) goto LAB_000315f0;
        uVar7 = uVar7 - 1;
        goto LAB_000315e0;
      }
      bVar15 = uVar7 <= uVar12;
      if (uVar12 <= uVar7) {
        bVar15 = uVar4 <= uVar8;
      }
      if (bVar15) {
        uVar3 = 0;
        uVar7 = 1;
        goto LAB_000315f0;
      }
    }
    uVar3 = 0;
    uVar7 = uVar3;
  }
LAB_000315f0:
  if (uVar10 != 0) {
    bVar15 = uVar7 != 0;
    uVar7 = -uVar7;
    uVar3 = -(uVar3 + bVar15);
  }
  return CONCAT44(uVar3,uVar7);
}
