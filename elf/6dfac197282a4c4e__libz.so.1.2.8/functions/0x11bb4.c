// 功能：实现 adler32：处理相关业务逻辑；调用 FUN_0001864c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：adler32
// 地址：0x11bb4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint adler32(uint param_1,byte *param_2,uint param_3)

{
  int extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint extraout_r1_02;
  uint extraout_r1_03;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;

  uVar15 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar15 = uVar15 + param_1;
    if (0xfff0 < uVar15) {
      uVar15 = uVar15 - 0xfff1;
    }
  }
  else {
    if (param_2 == (byte *)0x0) {
      return 1;
    }
    if (param_3 < 0x10) {
      pbVar16 = param_2 + param_3;
      for (; param_2 != pbVar16; param_2 = param_2 + 1) {
        param_1 = param_1 + *param_2;
        uVar15 = uVar15 + param_1;
      }
      if (0xfff0 < param_1) {
        param_1 = param_1 - 0xfff1;
      }
      FUN_0001864c(uVar15,0xfff1);
      return param_1 | extraout_r1 << 0x10;
    }
    param_2 = param_2 + 0x15c0;
    while (0x15af < param_3) {
      param_3 = param_3 - 0x15b0;
      pbVar16 = param_2 + -0x15b0;
      do {
        pbVar17 = pbVar16 + 0x10;
        iVar10 = pbVar16[-0x10] + param_1;
        iVar2 = (uint)pbVar16[-0xf] + iVar10;
        iVar1 = (uint)pbVar16[-0xe] + iVar2;
        iVar13 = (uint)pbVar16[-0xd] + iVar1;
        iVar3 = (uint)pbVar16[-0xc] + iVar13;
        iVar4 = (uint)pbVar16[-0xb] + iVar3;
        iVar5 = (uint)pbVar16[-10] + iVar4;
        iVar6 = (uint)pbVar16[-9] + iVar5;
        iVar7 = iVar6 + (uint)pbVar16[-8];
        iVar8 = iVar7 + (uint)pbVar16[-7];
        iVar12 = (uint)pbVar16[-6] + iVar8;
        iVar11 = (uint)pbVar16[-5] + iVar12;
        iVar19 = (uint)pbVar16[-4] + iVar11;
        iVar14 = (uint)pbVar16[-3] + iVar19;
        iVar9 = (uint)pbVar16[-2] + iVar14;
        param_1 = (uint)pbVar16[-1] + iVar9;
        uVar15 = uVar15 + iVar9 + iVar14 + iVar19 + iVar11 + iVar12 + iVar10 + iVar2 + iVar1 +
                                                                      iVar13 + iVar3 + iVar4 + iVar5
                                                                      + iVar6 + iVar7 + iVar8 +
                          param_1;
        pbVar16 = pbVar17;
      } while (param_2 != pbVar17);
      FUN_0001864c(param_1,0xfff1);
      param_2 = param_2 + 0x15b0;
      FUN_0001864c(uVar15,0xfff1);
      param_1 = extraout_r1_00;
      uVar15 = extraout_r1_01;
    }
    if (param_3 != 0) {
      pbVar16 = param_2 + -0x15c0;
      for (uVar18 = param_3; 0xf < uVar18; uVar18 = uVar18 - 0x10) {
        iVar8 = param_1 + *pbVar16;
        iVar1 = (uint)pbVar16[1] + iVar8 + (uint)pbVar16[2];
        iVar9 = (uint)pbVar16[3] + iVar1;
        iVar10 = iVar9 + (uint)pbVar16[4];
        iVar2 = (uint)pbVar16[5] + iVar10;
        iVar3 = iVar2 + (uint)pbVar16[6];
        iVar11 = (uint)pbVar16[7] + iVar3;
        iVar12 = iVar11 + (uint)pbVar16[8];
        iVar4 = (uint)pbVar16[9] + iVar12;
        iVar5 = iVar4 + (uint)pbVar16[10];
        iVar13 = (uint)pbVar16[0xb] + iVar5;
        iVar14 = iVar13 + (uint)pbVar16[0xc];
        iVar6 = (uint)pbVar16[0xd] + iVar14;
        iVar7 = iVar6 + (uint)pbVar16[0xe];
        param_1 = (uint)pbVar16[0xf] + iVar7;
        uVar15 = uVar15 + (uint)pbVar16[1] + iVar8 * 2 + iVar1 + iVar9 + iVar10 + iVar2 + iVar3 +
                 iVar11 + iVar12 + iVar4 + iVar5 + iVar13 + iVar14 + iVar6 + iVar7 + param_1;
        pbVar16 = pbVar16 + 0x10;
      }
      pbVar16 = param_2 + -0x15c0 + (param_3 & 0xfffffff0);
      pbVar17 = pbVar16 + (param_3 >> 4) * -0x10 + param_3;
      for (; pbVar16 != pbVar17; pbVar16 = pbVar16 + 1) {
        param_1 = param_1 + *pbVar16;
        uVar15 = uVar15 + param_1;
      }
      FUN_0001864c(param_1,0xfff1);
      FUN_0001864c(uVar15,0xfff1);
      param_1 = extraout_r1_02;
      uVar15 = extraout_r1_03;
    }
  }
  return param_1 | uVar15 << 0x10;
}
