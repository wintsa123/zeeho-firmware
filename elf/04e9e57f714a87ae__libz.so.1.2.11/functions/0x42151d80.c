// 功能：实现 adler32_z：处理相关业务逻辑；操作全局量 LAB_42151e72、LAB_42151f66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：adler32_z
// 地址：0x42151d80
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined8 adler32_z(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;

  uVar18 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar18 = uVar18 + param_1;
    if (0xfff0 < uVar18) {
      uVar18 = uVar18 - 0xfff1;
    }
  }
  else {
    uVar1 = 1;
    if (param_2 == (byte *)0x0) goto LAB_42151e72;
    if (param_3 < 0x10) {
      if (param_3 != 0) {
        param_1 = param_1 + *param_2;
        uVar18 = uVar18 + param_1;
        if (param_3 != 1) {
          param_1 = param_1 + param_2[1];
          uVar18 = uVar18 + param_1;
          if (param_3 != 2) {
            param_1 = param_1 + param_2[2];
            uVar18 = uVar18 + param_1;
            if (param_3 != 3) {
              param_1 = param_1 + param_2[3];
              uVar18 = uVar18 + param_1;
              if (param_3 != 4) {
                param_1 = param_1 + param_2[4];
                uVar18 = uVar18 + param_1;
                if (param_3 != 5) {
                  param_1 = param_1 + param_2[5];
                  uVar18 = uVar18 + param_1;
                  if (param_3 != 6) {
                    param_1 = param_1 + param_2[6];
                    uVar18 = uVar18 + param_1;
                    if (param_3 != 7) {
                      param_1 = param_1 + param_2[7];
                      uVar18 = uVar18 + param_1;
                      if (param_3 != 8) {
                        param_1 = param_1 + param_2[8];
                        uVar18 = uVar18 + param_1;
                        if (param_3 != 9) {
                          param_1 = param_1 + param_2[9];
                          uVar18 = uVar18 + param_1;
                          if (param_3 != 10) {
                            param_1 = param_1 + param_2[10];
                            uVar18 = uVar18 + param_1;
                            if (param_3 != 0xb) {
                              param_1 = param_1 + param_2[0xb];
                              uVar18 = uVar18 + param_1;
                              if (param_3 != 0xc) {
                                param_1 = param_1 + param_2[0xc];
                                uVar18 = uVar18 + param_1;
                                if (param_3 != 0xd) {
                                  uVar1 = (uint)param_2[0xd];
                                  param_1 = param_1 + uVar1;
                                  if (param_3 != 0xe) {
                                    uVar1 = (uint)param_2[0xe];
                                  }
                                  uVar18 = uVar18 + param_1;
                                  if (param_3 != 0xe) {
                                    param_1 = param_1 + uVar1;
                                    uVar18 = uVar18 + param_1;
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
      uVar1 = param_1;
      if (0xfff0 < param_1) {
        uVar1 = param_1 - 0xff00;
      }
      if (0xfff0 < param_1) {
        uVar1 = uVar1 - 0xf1;
      }
      return CONCAT44(uVar18 * -0x7ff87f8f,uVar1 | (uVar18 % 0xfff1) * 0x10000);
    }
    if (param_3 < 0x15b0) {
LAB_42151f66:
      uVar1 = param_3 - 0x10 & 0xfffffff0;
      pbVar19 = param_2 + 0x10;
      do {
        pbVar15 = pbVar19 + 0x10;
        iVar2 = param_1 + pbVar19[-0x10];
        iVar12 = (uint)pbVar19[-0xf] + iVar2;
        iVar3 = (uint)pbVar19[-0xe] + iVar12;
        iVar8 = (uint)pbVar19[-0xd] + iVar3;
        iVar13 = (uint)pbVar19[-0xc] + iVar8;
        iVar4 = (uint)pbVar19[-0xb] + iVar13;
        iVar9 = (uint)pbVar19[-10] + iVar4;
        iVar14 = (uint)pbVar19[-9] + iVar9;
        iVar5 = (uint)pbVar19[-8] + iVar14;
        iVar10 = (uint)pbVar19[-7] + iVar5;
        iVar16 = (uint)pbVar19[-6] + iVar10;
        iVar6 = (uint)pbVar19[-5] + iVar16;
        iVar11 = (uint)pbVar19[-4] + iVar6;
        iVar20 = (uint)pbVar19[-3] + iVar11;
        iVar7 = (uint)pbVar19[-2] + iVar20;
        param_1 = iVar7 + (uint)pbVar19[-1];
        uVar18 = uVar18 + iVar2 + iVar12 + iVar3 + iVar8 + iVar13 + iVar4 + iVar9 + iVar14 + iVar5 +
                          iVar10 + iVar16 + iVar6 + iVar11 + iVar20 + iVar7 + param_1;
        pbVar19 = pbVar15;
      } while (param_2 + uVar1 + 0x20 != pbVar15);
      iVar2 = (param_3 - 0x11) - uVar1;
      param_2 = param_2 + ((param_3 - 0x10 >> 4) + 1) * 0x10;
      if ((param_3 & 0xf) != 0) goto LAB_42152016;
    }
    else {
      pbVar19 = param_2 + 0x15c0;
      do {
        uVar1 = param_3;
        param_3 = uVar1 - 0x15b0;
        pbVar15 = param_2 + 0x10;
        do {
          pbVar17 = pbVar15 + 0x10;
          iVar16 = pbVar15[-0x10] + param_1;
          iVar20 = (uint)pbVar15[-0xf] + iVar16;
          iVar2 = (uint)pbVar15[-0xe] + iVar20;
          iVar3 = iVar2 + (uint)pbVar15[-0xd];
          iVar4 = iVar3 + (uint)pbVar15[-0xc];
          iVar5 = iVar4 + (uint)pbVar15[-0xb];
          iVar6 = iVar5 + (uint)pbVar15[-10];
          iVar7 = iVar6 + (uint)pbVar15[-9];
          iVar8 = iVar7 + (uint)pbVar15[-8];
          iVar9 = iVar8 + (uint)pbVar15[-7];
          iVar10 = iVar9 + (uint)pbVar15[-6];
          iVar11 = iVar10 + (uint)pbVar15[-5];
          iVar12 = iVar11 + (uint)pbVar15[-4];
          iVar13 = iVar12 + (uint)pbVar15[-3];
          iVar14 = iVar13 + (uint)pbVar15[-2];
          param_1 = (uint)pbVar15[-1] + iVar14;
          uVar18 = uVar18 + iVar16 + iVar20 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8
                            + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + param_1;
          pbVar15 = pbVar17;
        } while (pbVar19 != pbVar17);
        param_2 = param_2 + 0x15b0;
        pbVar19 = pbVar19 + 0x15b0;
        param_1 = param_1 % 0xfff1;
        uVar18 = uVar18 % 0xfff1;
      } while (0x15af < param_3);
      if (param_3 == 0) goto LAB_42151e6e;
      if (0xf < param_3) goto LAB_42151f66;
      iVar2 = uVar1 - 0x15b1;
LAB_42152016:
      param_1 = param_1 + *param_2;
      uVar18 = uVar18 + param_1;
      if (iVar2 != 0) {
        param_1 = param_1 + param_2[1];
        uVar18 = uVar18 + param_1;
        if (iVar2 != 1) {
          param_1 = param_1 + param_2[2];
          uVar18 = uVar18 + param_1;
          if (iVar2 != 2) {
            param_1 = param_1 + param_2[3];
            uVar18 = uVar18 + param_1;
            if (iVar2 != 3) {
              param_1 = param_1 + param_2[4];
              uVar18 = uVar18 + param_1;
              if (iVar2 != 4) {
                param_1 = param_1 + param_2[5];
                uVar18 = uVar18 + param_1;
                if (iVar2 != 5) {
                  param_1 = param_1 + param_2[6];
                  uVar18 = uVar18 + param_1;
                  if (iVar2 != 6) {
                    param_1 = param_1 + param_2[7];
                    uVar18 = uVar18 + param_1;
                    if (iVar2 != 7) {
                      param_1 = param_1 + param_2[8];
                      uVar18 = uVar18 + param_1;
                      if (iVar2 != 8) {
                        param_1 = param_1 + param_2[9];
                        uVar18 = uVar18 + param_1;
                        if (iVar2 != 9) {
                          param_1 = param_1 + param_2[10];
                          uVar18 = uVar18 + param_1;
                          if (iVar2 != 10) {
                            param_1 = param_1 + param_2[0xb];
                            uVar18 = uVar18 + param_1;
                            if (iVar2 != 0xb) {
                              param_1 = param_1 + param_2[0xc];
                              uVar18 = uVar18 + param_1;
                              if (iVar2 != 0xc) {
                                uVar1 = (uint)param_2[0xd];
                                param_1 = param_1 + uVar1;
                                if (iVar2 != 0xd) {
                                  uVar1 = (uint)param_2[0xe];
                                }
                                uVar18 = uVar18 + param_1;
                                if (iVar2 != 0xd) {
                                  param_1 = param_1 + uVar1;
                                  uVar18 = uVar18 + param_1;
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
    param_2 = (byte *)0xfff1;
    param_1 = param_1 % 0xfff1;
    uVar18 = uVar18 % 0xfff1;
  }
LAB_42151e6e:
  uVar1 = param_1 | uVar18 << 0x10;
LAB_42151e72:
  return CONCAT44(param_2,uVar1);
}
