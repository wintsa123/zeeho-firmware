// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7a88，操作全局量 LAB_00299ada、LAB_00299b06，根据条件分支处理，包含循环遍历。
// 名称：FUN_00299a5c
// 地址：0x299a5c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00299a5c(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  iVar8 = 0;
  iVar9 = param_2[0x20];
  uVar12 = param_1[2];
  uVar11 = 0;
  iVar4 = iVar9 >> 1;
  uVar10 = uVar12 >> 0xf;
  iVar5 = iVar9;
  do {
    iVar7 = iVar8 + iVar4 >> 1;
    uVar3 = param_2[iVar4 + 0x10] * uVar10;
    if ((uint)param_1[3] < uVar3) {
      uVar12 = uVar3;
      iVar5 = iVar4;
      if (iVar8 == iVar7) break;
    }
    else {
      iVar7 = iVar4 + iVar5 >> 1;
      iVar8 = iVar4;
      uVar11 = uVar3;
      if (iVar4 == iVar7) break;
    }
    iVar4 = iVar7;
  } while( true );
  uVar12 = uVar12 - uVar11;
  uVar11 = param_1[3] - uVar11;
  param_1[2] = uVar12;
  param_1[3] = uVar11;
  if (uVar12 < 0x1000000) {
    pbVar2 = (byte *)*param_1;
    do {
      while( true ) {
        uVar12 = uVar12 << 8;
        uVar11 = uVar11 * 0x100;
        pbVar1 = pbVar2 + 1;
        param_1[2] = uVar12;
        param_1[3] = uVar11;
        if ((byte *)param_1[1] <= pbVar2) break;
        *param_1 = pbVar1;
        uVar11 = uVar11 | *pbVar2;
        param_1[3] = uVar11;
LAB_00299ada:
        pbVar2 = pbVar1;
        if (0xffffff < uVar12) goto LAB_00299b06;
      }
      pbVar1 = pbVar2;
      if (uVar11 != 0) goto LAB_00299ada;
      uVar11 = 1;
      param_1[3] = 1;
      param_1[4] = 1;
    } while (uVar12 < 0x1000000);
  }
LAB_00299b06:
  param_2[iVar7] = param_2[iVar7] + 1;
  iVar4 = param_2[0x24];
  param_2[0x24] = iVar4 + -1;
  if (iVar4 + -1 != 0) {
    return iVar7;
  }
  iVar8 = param_2[0x22];
  iVar4 = param_2[0x21] + iVar8;
  param_2[0x21] = iVar4;
  if (iVar4 < 0x8001) {
    iVar4 = FUN_003e7a88(0x80000000);
    if (iVar9 < 1) goto LAB_00299c74;
  }
  else {
    param_2[0x21] = 0;
    if (iVar9 < 1) goto LAB_00299c74;
    iVar4 = *param_2 + 1 >> 1;
    *param_2 = iVar4;
    if (iVar9 != 1) {
      iVar5 = param_2[1] + 1 >> 1;
      param_2[1] = iVar5;
      iVar4 = iVar4 + iVar5;
      if (iVar9 != 2) {
        iVar5 = param_2[2] + 1 >> 1;
        param_2[2] = iVar5;
        iVar4 = iVar4 + iVar5;
        if (iVar9 != 3) {
          iVar5 = param_2[3] + 1 >> 1;
          param_2[3] = iVar5;
          iVar4 = iVar4 + iVar5;
          if (iVar9 != 4) {
            iVar5 = param_2[4] + 1 >> 1;
            param_2[4] = iVar5;
            iVar4 = iVar4 + iVar5;
            if (iVar9 != 5) {
              iVar5 = param_2[5] + 1 >> 1;
              param_2[5] = iVar5;
              iVar4 = iVar4 + iVar5;
              if (iVar9 != 6) {
                iVar5 = param_2[6] + 1 >> 1;
                param_2[6] = iVar5;
                iVar4 = iVar4 + iVar5;
                if (iVar9 != 7) {
                  iVar5 = param_2[7] + 1 >> 1;
                  param_2[7] = iVar5;
                  iVar4 = iVar4 + iVar5;
                  if (iVar9 != 8) {
                    iVar5 = param_2[8] + 1 >> 1;
                    param_2[8] = iVar5;
                    iVar4 = iVar4 + iVar5;
                    if (iVar9 != 9) {
                      iVar5 = param_2[9] + 1 >> 1;
                      param_2[9] = iVar5;
                      iVar4 = iVar4 + iVar5;
                      if (iVar9 != 10) {
                        iVar5 = param_2[10] + 1 >> 1;
                        param_2[10] = iVar5;
                        iVar4 = iVar4 + iVar5;
                        if (iVar9 != 0xb) {
                          iVar5 = param_2[0xb] + 1 >> 1;
                          param_2[0xb] = iVar5;
                          iVar4 = iVar4 + iVar5;
                          if (iVar9 != 0xc) {
                            iVar5 = param_2[0xc] + 1 >> 1;
                            param_2[0xc] = iVar5;
                            iVar4 = iVar4 + iVar5;
                            if (iVar9 != 0xd) {
                              iVar5 = param_2[0xd] + 1 >> 1;
                              param_2[0xd] = iVar5;
                              iVar4 = iVar4 + iVar5;
                              if (iVar9 != 0xe) {
                                iVar5 = param_2[0xe] + 1 >> 1;
                                param_2[0xe] = iVar5;
                                iVar4 = iVar4 + iVar5;
                                if (iVar9 != 0xf) {
                                  iVar5 = param_2[0xf] + 1 >> 1;
                                  param_2[0xf] = iVar5;
                                  iVar4 = iVar4 + iVar5;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    param_2[0x21] = iVar4;
    iVar4 = FUN_003e7a88(0x80000000);
  }
  param_2[0x10] = 0;
  if (1 < iVar9) {
    iVar5 = *param_2 + param_2[1];
    param_2[0x11] = (uint)(iVar4 * *param_2) >> 0x10;
    if (iVar9 != 2) {
      iVar6 = iVar5 + param_2[2];
      param_2[0x12] = (uint)(iVar4 * iVar5) >> 0x10;
      if (iVar9 != 3) {
        iVar5 = iVar6 + param_2[3];
        param_2[0x13] = (uint)(iVar4 * iVar6) >> 0x10;
        if (iVar9 != 4) {
          iVar6 = iVar5 + param_2[4];
          param_2[0x14] = (uint)(iVar4 * iVar5) >> 0x10;
          if (iVar9 != 5) {
            iVar5 = iVar6 + param_2[5];
            param_2[0x15] = (uint)(iVar4 * iVar6) >> 0x10;
            if (iVar9 != 6) {
              iVar6 = iVar5 + param_2[6];
              param_2[0x16] = (uint)(iVar4 * iVar5) >> 0x10;
              if (iVar9 != 7) {
                iVar5 = iVar6 + param_2[7];
                param_2[0x17] = (uint)(iVar4 * iVar6) >> 0x10;
                if (iVar9 != 8) {
                  iVar6 = iVar5 + param_2[8];
                  param_2[0x18] = (uint)(iVar4 * iVar5) >> 0x10;
                  if (iVar9 != 9) {
                    iVar5 = iVar6 + param_2[9];
                    param_2[0x19] = (uint)(iVar4 * iVar6) >> 0x10;
                    if (iVar9 != 10) {
                      iVar6 = iVar5 + param_2[10];
                      param_2[0x1a] = (uint)(iVar4 * iVar5) >> 0x10;
                      if (iVar9 != 0xb) {
                        iVar5 = iVar6 + param_2[0xb];
                        param_2[0x1b] = (uint)(iVar4 * iVar6) >> 0x10;
                        if (iVar9 != 0xc) {
                          iVar6 = iVar5 + param_2[0xc];
                          param_2[0x1c] = (uint)(iVar4 * iVar5) >> 0x10;
                          if (iVar9 != 0xd) {
                            iVar5 = iVar6 + param_2[0xd];
                            param_2[0x1d] = (uint)(iVar4 * iVar6) >> 0x10;
                            if (iVar9 != 0xe) {
                              param_2[0x1e] = (uint)(iVar4 * iVar5) >> 0x10;
                              if (iVar9 != 0xf) {
                                param_2[0x1f] = (uint)(iVar4 * (iVar5 + param_2[0xe])) >> 0x10;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00299c74:
  iVar5 = param_2[0x23];
  iVar4 = iVar8 * 5 >> 2;
  param_2[0x22] = iVar4;
  if (iVar5 < iVar4) {
    param_2[0x22] = iVar5;
    iVar4 = iVar5;
  }
  param_2[0x24] = iVar4;
  return iVar7;
}
