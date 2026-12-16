// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0002f95c、FUN_0002770c，操作全局量 DAT_0003e3f1、DAT_0003ef00，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023e40
// 地址：0x23e40
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00023e40(int *param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;

  iVar8 = *param_1;
  if (DAT_0003e3f1 == '\0') {
    param_1[1] = 0;
    uVar10 = 0;
  }
  else {
    bVar2 = (byte)iVar8;
    bVar3 = (byte)((uint)iVar8 >> 8);
    bVar4 = (byte)((uint)iVar8 >> 0x10);
    bVar1 = (byte)((uint)iVar8 >> 0x18);
    uVar10 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                        << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                     bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                               bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                             bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                     (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                      1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                   bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    if (iVar8 == 0) {
      uVar10 = 0xffffffff;
    }
    uVar10 = 1 << (uVar10 & 0xff);
    if (uVar10 < 0x11) {
      uVar10 = 0;
      param_1[1] = 0x10;
    }
    else {
      uVar10 = uVar10 >> 1;
      param_1[1] = uVar10;
    }
  }
  param_1[2] = iVar8 + param_1[1] * 2;
  piVar14 = param_1;
  iVar8 = FUN_0002f95c(param_2 - 0xc);
  uVar9 = iVar8 + 1;
  if (0x800 < uVar9) {
    uVar9 = 0x801;
  }
  do {
    uVar9 = uVar9 - 1;
    iVar8 = FUN_0002770c(uVar9);
    uVar7 = param_1[2];
    uVar13 = (param_2 - uVar7 * uVar9) - uVar10;
  } while (uVar13 < iVar8 + 0xcU);
  iVar8 = -0xc - uVar10;
  while( true ) {
    uVar12 = param_2 + 0x1000;
    iVar5 = FUN_0002f95c(iVar8 + uVar12,param_1[2],iVar8,uVar7,piVar14,iVar8,param_3);
    uVar11 = iVar5 + 1;
    if (0x800 < uVar11) {
      uVar11 = 0x801;
    }
    do {
      uVar11 = uVar11 - 1;
      iVar5 = FUN_0002770c(uVar11);
      uVar6 = (uVar12 - uVar11 * param_1[2]) - uVar10;
    } while (uVar6 < iVar5 + 0xcU);
    if ((((DAT_0003ef00 < uVar12) || (uVar7 = param_1[2] * 0x1e8, uVar7 < 0x1801)) ||
        (uVar6 * 0x1000 <= uVar12 * 0x3d)) || (0x7ff < uVar11)) break;
    uVar9 = uVar11;
    param_2 = uVar12;
    uVar13 = uVar6;
  }
  param_1[4] = uVar9;
  param_1[3] = param_2;
  param_1[5] = 0xc;
  param_1[0xf] = uVar13 + param_1[1];
  return param_2;
}
