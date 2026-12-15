// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f95c、LZCOUNT、FUN_0002fa04、CARRY4，操作全局量 LAB_000315f0、LAB_000315e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031178
// 地址：0x31178
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined8 FUN_00031178(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  if ((int)param_2 < 0) {
    bVar13 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar13);
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0;
  }
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar13);
    uVar7 = ~uVar7;
  }
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = FUN_0002f95c(1,0);
      }
      iVar6 = LZCOUNT(param_3);
      if (iVar6 == 0) {
        iVar6 = param_2 - param_3;
        uVar3 = 1;
      }
      else {
        param_3 = param_3 << iVar6;
        uVar5 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar12 = param_3 >> 0x10;
        uVar9 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        param_1 = param_1 << iVar6;
        iVar6 = FUN_0002f95c(uVar5,uVar12);
        uVar3 = (param_3 & 0xffff) * iVar6;
        FUN_0002fa04(uVar5,uVar12);
        uVar5 = uVar9 >> 0x10 | extraout_r1_01 << 0x10;
        iVar2 = iVar6;
        if (uVar5 < uVar3) {
          bVar13 = CARRY4(uVar5,param_3);
          uVar5 = uVar5 + param_3;
          iVar2 = iVar6 + -1;
          if ((!bVar13) && (uVar5 < uVar3)) {
            uVar5 = uVar5 + param_3;
            iVar2 = iVar6 + -2;
          }
        }
        uVar8 = FUN_0002f95c(uVar5 - uVar3,uVar12);
        uVar10 = uVar8 * (param_3 & 0xffff);
        FUN_0002fa04(uVar5 - uVar3,uVar12);
        uVar12 = uVar9 & 0xffff | extraout_r1_02 << 0x10;
        uVar3 = uVar8;
        if (uVar12 < uVar10) {
          bVar13 = CARRY4(uVar12,param_3);
          uVar12 = uVar12 + param_3;
          uVar3 = uVar8 - 1;
          if ((!bVar13) && (uVar12 < uVar10)) {
            uVar12 = uVar12 + param_3;
            uVar3 = uVar8 - 2;
          }
        }
        iVar6 = uVar12 - uVar10;
        uVar3 = uVar3 | iVar2 << 0x10;
      }
      uVar12 = param_3 >> 0x10;
      iVar2 = FUN_0002f95c(iVar6,uVar12);
      uVar9 = (param_3 & 0xffff) * iVar2;
      FUN_0002fa04(iVar6,uVar12);
      uVar5 = param_1 >> 0x10 | extraout_r1_03 << 0x10;
      iVar6 = iVar2;
      if (uVar5 < uVar9) {
        bVar13 = CARRY4(uVar5,param_3);
        uVar5 = uVar5 + param_3;
        iVar6 = iVar2 + -1;
        if ((!bVar13) && (uVar5 < uVar9)) {
          uVar5 = uVar5 + param_3;
          iVar6 = iVar2 + -2;
        }
      }
      uVar8 = FUN_0002f95c(uVar5 - uVar9,uVar12);
      uVar10 = uVar8 * (param_3 & 0xffff);
      FUN_0002fa04(uVar5 - uVar9,uVar12);
      uVar5 = param_1 & 0xffff | extraout_r1_04 << 0x10;
      uVar12 = uVar8;
      if (uVar5 < uVar10) {
        uVar12 = uVar8 - 1;
        if ((!CARRY4(uVar5,param_3)) && (uVar5 + param_3 < uVar10)) {
          uVar12 = uVar8 - 2;
        }
      }
      uVar12 = uVar12 | iVar6 << 0x10;
      goto LAB_000315f0;
    }
    iVar6 = LZCOUNT(param_3);
    if (iVar6 != 0) {
      param_3 = param_3 << iVar6;
      param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
      param_1 = param_1 << iVar6;
    }
    uVar12 = param_3 >> 0x10;
    iVar2 = FUN_0002f95c(param_2,uVar12);
    uVar9 = (param_3 & 0xffff) * iVar2;
    FUN_0002fa04(param_2,uVar12);
    uVar5 = param_1 >> 0x10 | extraout_r1 << 0x10;
    iVar6 = iVar2;
    if (uVar5 < uVar9) {
      bVar13 = CARRY4(uVar5,param_3);
      uVar5 = uVar5 + param_3;
      iVar6 = iVar2 + -1;
      if ((!bVar13) && (uVar5 < uVar9)) {
        uVar5 = uVar5 + param_3;
        iVar6 = iVar2 + -2;
      }
    }
    uVar3 = FUN_0002f95c(uVar5 - uVar9,uVar12);
    uVar8 = uVar3 * (param_3 & 0xffff);
    FUN_0002fa04(uVar5 - uVar9,uVar12);
    uVar5 = param_1 & 0xffff | extraout_r1_00 << 0x10;
    uVar12 = uVar3;
    if (uVar5 < uVar8) {
      uVar12 = uVar3 - 1;
      if ((!CARRY4(uVar5,param_3)) && (uVar5 + param_3 < uVar8)) {
        uVar12 = uVar3 - 2;
      }
    }
    uVar12 = uVar12 | iVar6 << 0x10;
LAB_000315e0:
    uVar3 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar6 = LZCOUNT(param_4);
      if (iVar6 != 0) {
        uVar9 = 0x20 - iVar6;
        uVar3 = param_3 >> (uVar9 & 0xff) | param_4 << iVar6;
        uVar5 = param_2 >> (uVar9 & 0xff);
        uVar12 = uVar3 >> 0x10;
        uVar9 = param_1 >> (uVar9 & 0xff) | param_2 << iVar6;
        iVar4 = FUN_0002f95c(uVar5,uVar12);
        uVar8 = (uVar3 & 0xffff) * iVar4;
        FUN_0002fa04(uVar5,uVar12);
        uVar5 = uVar9 >> 0x10 | extraout_r1_05 << 0x10;
        iVar2 = iVar4;
        if (uVar5 < uVar8) {
          bVar13 = CARRY4(uVar5,uVar3);
          uVar5 = uVar5 + uVar3;
          iVar2 = iVar4 + -1;
          if ((!bVar13) && (uVar5 < uVar8)) {
            uVar5 = uVar5 + uVar3;
            iVar2 = iVar4 + -2;
          }
        }
        uVar10 = FUN_0002f95c(uVar5 - uVar8,uVar12);
        uVar11 = uVar10 * (uVar3 & 0xffff);
        FUN_0002fa04(uVar5 - uVar8,uVar12);
        uVar5 = uVar9 & 0xffff | extraout_r1_06 << 0x10;
        uVar12 = uVar10;
        if (uVar5 < uVar11) {
          bVar13 = CARRY4(uVar5,uVar3);
          uVar5 = uVar5 + uVar3;
          uVar12 = uVar10 - 1;
          if ((!bVar13) && (uVar5 < uVar11)) {
            uVar5 = uVar5 + uVar3;
            uVar12 = uVar10 - 2;
          }
        }
        uVar12 = uVar12 | iVar2 << 0x10;
        lVar1 = (ulonglong)(param_3 << iVar6) * (ulonglong)uVar12;
        uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar5 = uVar5 - uVar11;
        if ((uVar9 < uVar5 || uVar9 == uVar5) &&
           (uVar3 = 0, (uint)lVar1 <= param_1 << iVar6 || uVar9 != uVar5)) goto LAB_000315f0;
        uVar12 = uVar12 - 1;
        goto LAB_000315e0;
      }
      bVar13 = param_4 <= param_2;
      if (param_2 <= param_4) {
        bVar13 = param_3 <= param_1;
      }
      if (bVar13) {
        uVar3 = 0;
        uVar12 = 1;
        goto LAB_000315f0;
      }
    }
    uVar3 = 0;
    uVar12 = uVar3;
  }
LAB_000315f0:
  if (uVar7 != 0) {
    bVar13 = uVar12 != 0;
    uVar12 = -uVar12;
    uVar3 = -(uVar3 + bVar13);
  }
  return CONCAT44(uVar3,uVar12);
}
