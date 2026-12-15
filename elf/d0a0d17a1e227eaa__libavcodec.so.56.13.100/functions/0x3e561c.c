// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e539c，操作全局量 DAT_0059c480、DAT_0059c49c，根据条件分支处理，包含循环遍历。
// 名称：FUN_003e561c
// 地址：0x3e561c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e561c(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  FUN_003e539c(param_1,&DAT_0059c480,0x10000);
  FUN_003e539c(param_1 + 0x10,&DAT_0059c49c,0xe0d);
  FUN_003e539c(param_1 + 0x20,&DAT_0059c4b8,0x8d4);
  iVar4 = FUN_003e539c(param_1 + 0x30,&DAT_0059c4d4,0x4b3);
  iVar5 = FUN_003e539c(param_1 + 0x40,&DAT_0059c480,0);
  if (iVar5 == 0) {
    iVar5 = 0x20;
    iVar8 = 0;
  }
  else {
    iVar5 = 0x30;
    iVar8 = 0x10;
  }
  iVar6 = FUN_003e539c(param_1 + 0x50,&DAT_0059c4d4,0x78);
  if (iVar6 != 0) {
    iVar8 = iVar5;
  }
  iVar5 = FUN_003e539c(param_1 + 0x60,&DAT_0059c4b8,0x200);
  if (iVar5 == 0) {
    iVar5 = FUN_003e539c(param_1 + 0x70,&DAT_0059c49c,0x200);
    if ((iVar5 == 0) && (iVar8 == 0)) {
      if (iVar4 == 0) {
        psVar7 = (short *)(param_1 + -2);
        do {
          iVar8 = (int)psVar7[9];
          psVar1 = psVar7 + 1;
          iVar6 = (int)*psVar1;
          sVar2 = psVar7[0x11];
          iVar9 = iVar6 + sVar2;
          iVar4 = psVar7[9] * 0x32ec >> 0x10;
          iVar11 = iVar6 - sVar2;
          iVar5 = sVar2 * 0x6a0a >> 0x10;
          iVar10 = iVar6 + iVar5;
          iVar6 = iVar6 - iVar5;
          *psVar1 = (short)(iVar8 + iVar9 >> 6);
          iVar5 = (iVar8 + iVar4) * 0x5a82 >> 0x10;
          psVar7[0x39] = (short)(iVar9 - iVar8 >> 6);
          iVar8 = (iVar8 - iVar4) * 0x5a82 >> 0x10;
          psVar7[0x31] = (short)(iVar10 + iVar5 * -2 >> 6);
          psVar7[9] = (short)(iVar5 * 2 + iVar10 >> 6);
          psVar7[0x19] = (short)(iVar4 + iVar11 >> 6);
          psVar7[0x21] = (short)(iVar11 - iVar4 >> 6);
          psVar7[0x11] = (short)(iVar8 * 2 + iVar6 >> 6);
          psVar7[0x29] = (short)(iVar6 + iVar8 * -2 >> 6);
          psVar7 = psVar1;
        } while ((short *)(param_1 + 0xe) != psVar1);
        return;
      }
      psVar7 = (short *)(param_1 + -2);
      do {
        sVar2 = psVar7[9];
        iVar5 = (int)psVar7[0x19];
        psVar1 = psVar7 + 1;
        iVar10 = (int)*psVar1;
        iVar8 = sVar2 - iVar5;
        sVar3 = psVar7[0x11];
        iVar9 = iVar5 + sVar2;
        iVar11 = iVar10 + sVar3;
        iVar4 = sVar2 * 0x32ec >> 0x10;
        iVar5 = iVar5 * 0xab0e >> 0x10;
        iVar12 = iVar4 + iVar5;
        iVar4 = iVar4 - iVar5;
        iVar6 = iVar10 - sVar3;
        iVar5 = sVar3 * 0x6a0a >> 0x10;
        iVar13 = iVar10 + iVar5;
        iVar10 = iVar10 - iVar5;
        *psVar1 = (short)(iVar9 + iVar11 >> 6);
        iVar5 = (iVar8 + iVar12) * 0x5a82 >> 0x10;
        psVar7[0x39] = (short)(iVar11 - iVar9 >> 6);
        iVar8 = (iVar8 - iVar12) * 0x5a82 >> 0x10;
        psVar7[9] = (short)(iVar5 * 2 + iVar13 >> 6);
        psVar7[0x31] = (short)(iVar13 + iVar5 * -2 >> 6);
        psVar7[0x19] = (short)(iVar4 + iVar6 >> 6);
        psVar7[0x21] = (short)(iVar6 - iVar4 >> 6);
        psVar7[0x11] = (short)(iVar8 * 2 + iVar10 >> 6);
        psVar7[0x29] = (short)(iVar10 + iVar8 * -2 >> 6);
        psVar7 = psVar1;
      } while ((short *)(param_1 + 0xe) != psVar1);
      return;
    }
  }
  else {
    FUN_003e539c(param_1 + 0x70,&DAT_0059c49c,0x200);
  }
  psVar7 = (short *)(param_1 + -2);
  do {
    psVar1 = psVar7 + 1;
    iVar6 = (psVar7[9] * 0x32ec >> 0x10) - (int)psVar7[0x39];
    iVar9 = (int)psVar7[9] + (psVar7[0x39] * 0x32ec >> 0x10);
    iVar4 = (int)psVar7[0x19] + (psVar7[0x29] * 0xab0e >> 0x10);
    iVar13 = (int)*psVar1 - (int)psVar7[0x21];
    iVar12 = (int)psVar7[0x21] + (int)*psVar1;
    iVar10 = iVar9 - iVar4;
    iVar8 = (psVar7[0x19] * 0xab0e >> 0x10) - (int)psVar7[0x29];
    iVar9 = iVar9 + iVar4;
    iVar5 = iVar6 + iVar8;
    iVar6 = iVar6 - iVar8;
    iVar4 = (iVar10 - iVar5) * 0x5a82 >> 0x10;
    iVar11 = (iVar10 + iVar5) * 0x5a82 >> 0x10;
    iVar8 = (int)psVar7[0x11] + (psVar7[0x31] * 0x6a0a >> 0x10);
    iVar5 = iVar8 + iVar12;
    iVar12 = iVar12 - iVar8;
    iVar10 = (psVar7[0x11] * 0x6a0a >> 0x10) - (int)psVar7[0x31];
    iVar8 = iVar10 + iVar13;
    iVar13 = iVar13 - iVar10;
    psVar7[0x19] = (short)(iVar6 + iVar12 >> 6);
    psVar7[9] = (short)(iVar11 * 2 + iVar8 >> 6);
    psVar7[0x31] = (short)(iVar8 + iVar11 * -2 >> 6);
    *psVar1 = (short)(iVar9 + iVar5 >> 6);
    psVar7[0x39] = (short)(iVar5 - iVar9 >> 6);
    psVar7[0x21] = (short)(iVar12 - iVar6 >> 6);
    psVar7[0x11] = (short)(iVar4 * 2 + iVar13 >> 6);
    psVar7[0x29] = (short)(iVar13 + iVar4 * -2 >> 6);
    psVar7 = psVar1;
  } while ((short *)(param_1 + 0xe) != psVar1);
  return;
}
