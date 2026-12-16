// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000cb14、LZCOUNT、FUN_0000cd00、CARRY4，操作全局量 LAB_0000c7c0，根据条件分支处理，返回处理结果。
// 名称：FUN_0000c6c4
// 地址：0xc6c4
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

ulonglong FUN_0000c6c4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int extraout_r1;
  uint uVar7;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar8;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;

  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = FUN_0000cb14(1,0);
      }
      iVar9 = LZCOUNT(param_3);
      if (iVar9 == 0) {
        iVar2 = param_2 - param_3;
        uVar10 = param_3 & 0xffff;
        uVar3 = param_3 >> 0x10;
        uVar7 = 1;
      }
      else {
        param_3 = param_3 << iVar9;
        uVar7 = param_2 >> (0x20U - iVar9 & 0xff);
        uVar3 = param_3 >> 0x10;
        uVar8 = param_1 >> (0x20U - iVar9 & 0xff) | param_2 << iVar9;
        param_1 = param_1 << iVar9;
        iVar2 = FUN_0000cb14(uVar7,uVar3);
        uVar10 = param_3 & 0xffff;
        FUN_0000cd00(uVar7,uVar3);
        uVar7 = uVar10 * iVar2;
        uVar4 = uVar8 >> 0x10 | extraout_r1_05 << 0x10;
        iVar9 = iVar2;
        if (uVar4 < uVar7) {
          bVar12 = CARRY4(uVar4,param_3);
          uVar4 = uVar4 + param_3;
          iVar9 = iVar2 + -1;
          if ((!bVar12) && (uVar4 < uVar7)) {
            iVar9 = iVar2 + -2;
            uVar4 = uVar4 + param_3;
          }
        }
        uVar6 = FUN_0000cb14(uVar4 - uVar7,uVar3);
        FUN_0000cd00(uVar4 - uVar7,uVar3);
        uVar11 = uVar10 * uVar6;
        uVar4 = uVar8 & 0xffff | extraout_r1_06 << 0x10;
        uVar7 = uVar6;
        if (uVar4 < uVar11) {
          bVar12 = CARRY4(uVar4,param_3);
          uVar4 = uVar4 + param_3;
          uVar7 = uVar6 - 1;
          if ((!bVar12) && (uVar4 < uVar11)) {
            uVar7 = uVar6 - 2;
            uVar4 = uVar4 + param_3;
          }
        }
        iVar2 = uVar4 - uVar11;
        uVar7 = uVar7 | iVar9 << 0x10;
      }
      iVar5 = FUN_0000cb14(iVar2,uVar3);
      FUN_0000cd00(iVar2,uVar3);
      uVar4 = uVar10 * iVar5;
      uVar8 = param_1 >> 0x10 | extraout_r1_01 << 0x10;
      iVar9 = iVar5;
      if (uVar8 < uVar4) {
        bVar12 = CARRY4(uVar8,param_3);
        uVar8 = uVar8 + param_3;
        iVar9 = iVar5 + -1;
        if ((!bVar12) && (uVar8 < uVar4)) {
          iVar9 = iVar5 + -2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar6 = FUN_0000cb14(uVar8 - uVar4,uVar3);
      FUN_0000cd00(uVar8 - uVar4,uVar3);
      uVar4 = param_1 & 0xffff | extraout_r1_02 << 0x10;
      uVar3 = uVar6;
      if (uVar4 < uVar6 * uVar10) {
        uVar3 = uVar6 - 1;
        if ((!CARRY4(uVar4,param_3)) && (uVar4 + param_3 < uVar6 * uVar10)) {
          uVar3 = uVar6 - 2;
        }
      }
      return CONCAT44(uVar7,uVar3 | iVar9 << 0x10);
    }
    iVar9 = LZCOUNT(param_3);
    if (iVar9 != 0) {
      param_3 = param_3 << iVar9;
      param_2 = param_1 >> (0x20U - iVar9 & 0xff) | param_2 << iVar9;
    }
    uVar10 = param_3 >> 0x10;
    if (iVar9 != 0) {
      param_1 = param_1 << iVar9;
    }
    iVar2 = FUN_0000cb14(param_2,uVar10);
    FUN_0000cd00(param_2,uVar10);
    uVar3 = (param_3 & 0xffff) * iVar2;
    uVar7 = param_1 >> 0x10 | extraout_r1 << 0x10;
    iVar9 = iVar2;
    if (uVar7 < uVar3) {
      bVar12 = CARRY4(uVar7,param_3);
      uVar7 = uVar7 + param_3;
      iVar9 = iVar2 + -1;
      if ((!bVar12) && (uVar7 < uVar3)) {
        iVar9 = iVar2 + -2;
        uVar7 = uVar7 + param_3;
      }
    }
    uVar4 = FUN_0000cb14(uVar7 - uVar3,uVar10);
    FUN_0000cd00(uVar7 - uVar3,uVar10);
    uVar7 = uVar4 * (param_3 & 0xffff);
    uVar3 = param_1 & 0xffff | extraout_r1_00 << 0x10;
    uVar10 = uVar4;
    if (uVar3 < uVar7) {
      uVar10 = uVar4 - 1;
      if ((!CARRY4(uVar3,param_3)) && (uVar3 + param_3 < uVar7)) {
        uVar10 = uVar4 - 2;
      }
    }
    uVar3 = 0;
    uVar10 = uVar10 | iVar9 << 0x10;
  }
  else if (param_2 < param_4) {
    uVar3 = 0;
    uVar10 = uVar3;
  }
  else {
    iVar9 = LZCOUNT(param_4);
    if (iVar9 != 0) {
      uVar7 = 0x20 - iVar9;
      uVar4 = param_3 >> (uVar7 & 0xff) | param_4 << iVar9;
      uVar3 = param_2 >> (uVar7 & 0xff);
      uVar10 = uVar4 >> 0x10;
      uVar8 = param_1 >> (uVar7 & 0xff) | param_2 << iVar9;
      iVar5 = FUN_0000cb14(uVar3,uVar10);
      FUN_0000cd00(uVar3,uVar10);
      uVar3 = (uVar4 & 0xffff) * iVar5;
      uVar7 = uVar8 >> 0x10 | extraout_r1_03 << 0x10;
      iVar2 = iVar5;
      if (uVar7 < uVar3) {
        bVar12 = CARRY4(uVar7,uVar4);
        uVar7 = uVar7 + uVar4;
        iVar2 = iVar5 + -1;
        if ((!bVar12) && (uVar7 < uVar3)) {
          iVar2 = iVar5 + -2;
          uVar7 = uVar7 + uVar4;
        }
      }
      uVar6 = FUN_0000cb14(uVar7 - uVar3,uVar10);
      FUN_0000cd00(uVar7 - uVar3,uVar10);
      uVar11 = uVar6 * (uVar4 & 0xffff);
      uVar7 = uVar8 & 0xffff | extraout_r1_04 << 0x10;
      uVar10 = uVar6;
      if (uVar7 < uVar11) {
        bVar12 = CARRY4(uVar7,uVar4);
        uVar7 = uVar7 + uVar4;
        uVar10 = uVar6 - 1;
        if ((!bVar12) && (uVar7 < uVar11)) {
          uVar10 = uVar6 - 2;
          uVar7 = uVar7 + uVar4;
        }
      }
      uVar10 = uVar10 | iVar2 << 0x10;
      lVar1 = (ulonglong)(param_3 << iVar9) * (ulonglong)uVar10;
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      if (uVar4 <= uVar7 - uVar11) {
        uVar3 = 0;
        if (!(param_1 << iVar9 < (uint)lVar1 && uVar7 - uVar11 == uVar4)) goto LAB_0000c7c0;
      }
      return (ulonglong)(uVar10 - 1);
    }
    bVar13 = param_4 < param_2;
    bVar12 = param_4 == param_2;
    if (!bVar13) {
      bVar12 = param_3 == param_1;
    }
    bVar14 = param_3 < param_1;
    uVar3 = param_1;
    if ((!bVar13 && !bVar14) && !bVar12) {
      uVar3 = 0;
    }
    if ((bVar13 || bVar14) || bVar12) {
      param_1 = 1;
      uVar3 = 0;
    }
    uVar10 = param_1;
    if ((!bVar13 && !bVar14) && !bVar12) {
      uVar10 = uVar3;
    }
  }
LAB_0000c7c0:
  return CONCAT44(uVar3,uVar10);
}
