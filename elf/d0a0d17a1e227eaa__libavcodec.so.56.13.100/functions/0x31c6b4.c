// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031bd14，操作全局量 DAT_00520cdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031c6b4
// 地址：0x31c6b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0031c6b4(byte *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  undefined *puVar25;
  undefined1 auStack_10a8 [128];
  int local_1028 [1025];

  if (0 < param_4) {
    piVar16 = local_1028;
    piVar22 = piVar16 + param_4 * 0x20;
    do {
      bVar1 = param_2[1];
      bVar2 = param_1[1];
      bVar3 = param_1[2];
      bVar4 = param_2[2];
      bVar9 = param_1[3];
      bVar5 = param_2[3];
      bVar6 = param_1[4];
      bVar7 = param_2[4];
      bVar10 = param_1[5];
      bVar8 = param_2[5];
      *piVar16 = ((uint)*param_1 - (uint)*param_2) * 0x10;
      bVar11 = param_2[6];
      bVar12 = param_1[6];
      piVar16[1] = ((uint)bVar2 - (uint)bVar1) * 0x10;
      bVar2 = param_1[7];
      bVar13 = param_2[7];
      piVar16[2] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      bVar3 = param_1[8];
      bVar4 = param_2[8];
      piVar16[3] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      bVar5 = param_2[9];
      bVar9 = param_1[9];
      piVar16[4] = ((uint)bVar6 - (uint)bVar7) * 0x10;
      bVar1 = param_1[10];
      bVar6 = param_2[10];
      piVar16[5] = ((uint)bVar10 - (uint)bVar8) * 0x10;
      piVar16[6] = ((uint)bVar12 - (uint)bVar11) * 0x10;
      piVar16[7] = ((uint)bVar2 - (uint)bVar13) * 0x10;
      piVar16[8] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      piVar16[9] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      piVar16[10] = ((uint)bVar1 - (uint)bVar6) * 0x10;
      bVar1 = param_2[0xc];
      bVar2 = param_1[0xc];
      bVar3 = param_1[0xd];
      bVar4 = param_2[0xd];
      bVar9 = param_1[0xe];
      bVar5 = param_2[0xe];
      bVar6 = param_1[0xf];
      bVar7 = param_2[0xf];
      bVar10 = param_1[0x10];
      bVar8 = param_2[0x10];
      piVar16[0xb] = ((uint)param_1[0xb] - (uint)param_2[0xb]) * 0x10;
      bVar11 = param_2[0x11];
      bVar12 = param_1[0x11];
      piVar16[0xc] = ((uint)bVar2 - (uint)bVar1) * 0x10;
      bVar2 = param_1[0x12];
      bVar13 = param_2[0x12];
      piVar16[0xd] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      bVar3 = param_1[0x13];
      bVar4 = param_2[0x13];
      piVar16[0xe] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      bVar5 = param_2[0x14];
      bVar9 = param_1[0x14];
      piVar16[0xf] = ((uint)bVar6 - (uint)bVar7) * 0x10;
      bVar1 = param_1[0x15];
      bVar6 = param_2[0x15];
      piVar16[0x10] = ((uint)bVar10 - (uint)bVar8) * 0x10;
      piVar16[0x11] = ((uint)bVar12 - (uint)bVar11) * 0x10;
      piVar16[0x12] = ((uint)bVar2 - (uint)bVar13) * 0x10;
      piVar16[0x13] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      piVar16[0x14] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      piVar16[0x15] = ((uint)bVar1 - (uint)bVar6) * 0x10;
      bVar1 = param_2[0x17];
      bVar2 = param_1[0x17];
      bVar3 = param_1[0x18];
      bVar9 = param_1[0x19];
      bVar4 = param_2[0x18];
      bVar5 = param_2[0x19];
      bVar6 = param_1[0x1a];
      bVar7 = param_2[0x1a];
      bVar10 = param_1[0x1b];
      bVar8 = param_2[0x1b];
      piVar16[0x16] = ((uint)param_1[0x16] - (uint)param_2[0x16]) * 0x10;
      bVar11 = param_2[0x1c];
      bVar12 = param_1[0x1c];
      piVar16[0x17] = ((uint)bVar2 - (uint)bVar1) * 0x10;
      bVar2 = param_1[0x1d];
      bVar13 = param_2[0x1d];
      piVar16[0x18] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      bVar3 = param_2[0x1e];
      bVar4 = param_1[0x1e];
      piVar16[0x19] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      bVar1 = param_1[0x1f];
      bVar5 = param_2[0x1f];
      param_1 = param_1 + param_3;
      piVar16[0x1a] = ((uint)bVar6 - (uint)bVar7) * 0x10;
      piVar16[0x1d] = ((uint)bVar2 - (uint)bVar13) * 0x10;
      piVar16[0x1b] = ((uint)bVar10 - (uint)bVar8) * 0x10;
      piVar16[0x1c] = ((uint)bVar12 - (uint)bVar11) * 0x10;
      param_2 = param_2 + param_3;
      piVar16[0x1e] = ((uint)bVar4 - (uint)bVar3) * 0x10;
      piVar16[0x1f] = ((uint)bVar1 - (uint)bVar5) * 0x10;
      piVar16 = piVar16 + 0x20;
    } while (piVar22 != piVar16);
  }
  FUN_0031bd14(local_1028,auStack_10a8,0x20,param_4,0x20,param_5,4);
  iVar14 = 0;
  iVar23 = 0;
  puVar25 = &DAT_00520cdc + param_5 * 0x80;
  do {
    iVar21 = 0x20 << (4U - iVar23 & 0xff);
    iVar18 = 0x20 >> (4U - iVar23 & 0xff);
    uVar24 = (uint)(iVar23 != 0);
    do {
      iVar15 = *(int *)(puVar25 + uVar24 * 4);
      iVar20 = 0;
      iVar17 = 0;
      if ((uVar24 & 1) != 0) {
        iVar17 = iVar18;
      }
      if ((uVar24 & 2) != 0) {
        iVar17 = iVar17 + (iVar21 >> 1);
      }
      piVar16 = local_1028 + iVar17;
      do {
        iVar17 = *piVar16 * iVar15;
        iVar19 = piVar16[1] * iVar15;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        iVar14 = iVar14 + iVar17 + iVar19;
        if (iVar18 != 2) {
          iVar17 = piVar16[2] * iVar15;
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar14 = iVar14 + iVar17;
          if (iVar18 != 3) {
            iVar17 = piVar16[3] * iVar15;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            iVar14 = iVar14 + iVar17;
            if (iVar18 != 4) {
              iVar17 = piVar16[4] * iVar15;
              if (iVar17 < 0) {
                iVar17 = -iVar17;
              }
              iVar14 = iVar14 + iVar17;
              if (iVar18 != 5) {
                iVar17 = piVar16[5] * iVar15;
                if (iVar17 < 0) {
                  iVar17 = -iVar17;
                }
                iVar14 = iVar14 + iVar17;
                if (iVar18 != 6) {
                  iVar17 = piVar16[6] * iVar15;
                  if (iVar17 < 0) {
                    iVar17 = -iVar17;
                  }
                  iVar14 = iVar14 + iVar17;
                  if (iVar18 != 7) {
                    iVar17 = piVar16[7] * iVar15;
                    if (iVar17 < 0) {
                      iVar17 = -iVar17;
                    }
                    iVar14 = iVar14 + iVar17;
                    if (iVar18 != 8) {
                      iVar17 = piVar16[8] * iVar15;
                      if (iVar17 < 0) {
                        iVar17 = -iVar17;
                      }
                      iVar14 = iVar14 + iVar17;
                      if (iVar18 != 9) {
                        iVar17 = piVar16[9] * iVar15;
                        if (iVar17 < 0) {
                          iVar17 = -iVar17;
                        }
                        iVar14 = iVar14 + iVar17;
                        if (iVar18 != 10) {
                          iVar17 = piVar16[10] * iVar15;
                          if (iVar17 < 0) {
                            iVar17 = -iVar17;
                          }
                          iVar14 = iVar14 + iVar17;
                          if (iVar18 != 0xb) {
                            iVar17 = piVar16[0xb] * iVar15;
                            if (iVar17 < 0) {
                              iVar17 = -iVar17;
                            }
                            iVar14 = iVar14 + iVar17;
                            if (iVar18 != 0xc) {
                              iVar17 = piVar16[0xc] * iVar15;
                              if (iVar17 < 0) {
                                iVar17 = -iVar17;
                              }
                              iVar14 = iVar14 + iVar17;
                              if (iVar18 != 0xd) {
                                iVar17 = piVar16[0xd] * iVar15;
                                if (iVar17 < 0) {
                                  iVar17 = -iVar17;
                                }
                                iVar14 = iVar14 + iVar17;
                                if (iVar18 != 0xe) {
                                  iVar17 = piVar16[0xe] * iVar15;
                                  if (iVar17 < 0) {
                                    iVar17 = -iVar17;
                                  }
                                  iVar14 = iVar14 + iVar17;
                                  if (iVar18 == 0x10) {
                                    iVar17 = piVar16[0xf] * iVar15;
                                    if (iVar17 < 0) {
                                      iVar17 = -iVar17;
                                    }
                                    iVar14 = iVar14 + iVar17;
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
        iVar20 = iVar20 + 1;
        piVar16 = piVar16 + iVar21;
      } while (iVar18 != iVar20);
      uVar24 = uVar24 + 1;
    } while (uVar24 != 4);
    iVar23 = iVar23 + 1;
    puVar25 = puVar25 + 0x10;
  } while (iVar23 != 4);
  return iVar14 >> 9;
}
