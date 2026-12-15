// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003718b8
// 地址：0x3718b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003718b8(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;

  iVar1 = param_2 * -2;
  uVar12 = (uint)param_1[iVar1 + param_2 + 2];
  uVar11 = uVar12 - param_1[2];
  uVar9 = uVar11 * -5 + ((uint)param_1[iVar1 + 2] - (uint)param_1[param_2 + 2]) * 2 + 4;
  iVar10 = ((int)uVar9 >> 0x1f ^ (int)uVar9 >> 3) - ((int)uVar9 >> 0x1f);
  if (iVar10 < param_3) {
    iVar6 = param_2 * 3;
    iVar2 = param_2 * -4;
    iVar8 = (int)(((uint)param_1[param_2 + 2] - (uint)param_1[param_2 * 2 + 2]) * -5 +
                  ((uint)param_1[2] - (uint)param_1[iVar6 + 2]) * 2 + 4) >> 3;
    iVar5 = (int)(((uint)param_1[param_2 * -3 + 2] - (uint)param_1[iVar1 + 2]) * -5 +
                  (param_1[iVar2 + 2] - uVar12) * 2 + 4) >> 3;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 <= iVar8) {
      iVar8 = iVar5;
    }
    if (iVar8 < iVar10) {
      uVar4 = (int)uVar11 >> 0x1f;
      uVar11 = (int)((uVar11 ^ uVar4) - uVar4) >> 1;
      if (uVar11 != 0) {
        uVar3 = (iVar8 - iVar10) * 5;
        if (uVar4 == (int)(uVar9 ^ uVar3) >> 0x1f) {
          uVar9 = (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) >> 3;
          if ((int)uVar9 < (int)uVar11) {
            uVar11 = uVar9;
          }
          iVar10 = (uVar11 ^ uVar4) - uVar4;
          if ((uVar12 - iVar10 & 0xffffff00) == 0) {
            bVar7 = (byte)(uVar12 - iVar10);
          }
          else {
            bVar7 = (byte)((int)(iVar10 - uVar12) >> 0x1f);
          }
          param_1[iVar1 + param_2 + 2] = bVar7;
          uVar9 = iVar10 + (uint)param_1[2];
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (int)-uVar9 >> 0x1f;
          }
          param_1[2] = (byte)uVar9;
        }
        uVar12 = (uint)param_1[-param_2];
        uVar9 = uVar12 - *param_1;
        uVar11 = uVar9 * -5 + ((uint)param_1[iVar1] - (uint)param_1[param_2]) * 2 + 4;
        iVar10 = ((int)uVar11 >> 0x1f ^ (int)uVar11 >> 3) - ((int)uVar11 >> 0x1f);
        if (iVar10 < param_3) {
          iVar8 = ((uint)param_1[param_2 * -3] - (uint)param_1[iVar1]) * -5 +
                  (param_1[iVar2] - uVar12) * 2 + 4;
          iVar5 = ((uint)param_1[param_2] - (uint)param_1[param_2 * 2]) * -5 +
                  ((uint)*param_1 - (uint)param_1[iVar6]) * 2 + 4;
          uVar4 = iVar8 >> 0x1f;
          iVar8 = (iVar8 >> 3 ^ uVar4) - uVar4;
          uVar4 = iVar5 >> 0x1f;
          iVar5 = (iVar5 >> 3 ^ uVar4) - uVar4;
          if (iVar8 <= iVar5) {
            iVar5 = iVar8;
          }
          if (iVar5 < iVar10) {
            uVar4 = (int)uVar9 >> 0x1f;
            uVar9 = (int)((uVar9 ^ uVar4) - uVar4) >> 1;
            if (uVar9 != 0) {
              uVar3 = (iVar5 - iVar10) * 5;
              if (uVar4 == (int)(uVar11 ^ uVar3) >> 0x1f) {
                uVar11 = (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) >> 3;
                if ((int)uVar11 < (int)uVar9) {
                  uVar9 = uVar11;
                }
                iVar10 = (uVar9 ^ uVar4) - uVar4;
                uVar9 = uVar12 - iVar10;
                if ((uVar9 & 0xffffff00) != 0) {
                  uVar9 = (int)(iVar10 - uVar12) >> 0x1f;
                }
                param_1[-param_2] = (byte)uVar9;
                uVar9 = iVar10 + (uint)*param_1;
                if ((uVar9 & 0xffffff00) != 0) {
                  uVar9 = (int)-uVar9 >> 0x1f;
                }
                *param_1 = (byte)uVar9;
              }
            }
          }
        }
        uVar12 = (uint)param_1[iVar1 + param_2 + 1];
        uVar11 = uVar12 - param_1[1];
        uVar9 = uVar11 * -5 + ((uint)param_1[iVar1 + 1] - (uint)param_1[param_2 + 1]) * 2 + 4;
        iVar10 = ((int)uVar9 >> 0x1f ^ (int)uVar9 >> 3) - ((int)uVar9 >> 0x1f);
        if (iVar10 < param_3) {
          iVar8 = (int)(((uint)param_1[param_2 + 1] - (uint)param_1[param_2 * 2 + 1]) * -5 +
                        ((uint)param_1[1] - (uint)param_1[iVar6 + 1]) * 2 + 4) >> 3;
          iVar5 = (int)(((uint)param_1[param_2 * -3 + 1] - (uint)param_1[iVar1 + 1]) * -5 +
                        (param_1[iVar2 + 1] - uVar12) * 2 + 4) >> 3;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar5 <= iVar8) {
            iVar8 = iVar5;
          }
          if (iVar8 < iVar10) {
            uVar4 = (int)uVar11 >> 0x1f;
            uVar11 = (int)((uVar11 ^ uVar4) - uVar4) >> 1;
            if (uVar11 != 0) {
              uVar3 = (iVar8 - iVar10) * 5;
              if (uVar4 == (int)(uVar9 ^ uVar3) >> 0x1f) {
                uVar9 = (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) >> 3;
                if ((int)uVar9 < (int)uVar11) {
                  uVar11 = uVar9;
                }
                iVar10 = (uVar4 ^ uVar11) - uVar4;
                uVar9 = uVar12 - iVar10;
                if ((uVar9 & 0xffffff00) != 0) {
                  uVar9 = (int)(iVar10 - uVar12) >> 0x1f;
                }
                param_1[iVar1 + param_2 + 1] = (byte)uVar9;
                uVar9 = iVar10 + (uint)param_1[1];
                if ((uVar9 & 0xffffff00) != 0) {
                  uVar9 = (int)-uVar9 >> 0x1f;
                }
                param_1[1] = (byte)uVar9;
              }
            }
          }
        }
        uVar12 = (uint)param_1[iVar1 + param_2 + 3];
        uVar9 = uVar12 - param_1[3];
        uVar11 = uVar9 * -5 + ((uint)param_1[iVar1 + 3] - (uint)param_1[param_2 + 3]) * 2 + 4;
        iVar10 = ((int)uVar11 >> 0x1f ^ (int)uVar11 >> 3) - ((int)uVar11 >> 0x1f);
        if (iVar10 < param_3) {
          iVar5 = (int)(((uint)param_1[param_2 + 3] - (uint)param_1[param_2 * 2 + 3]) * -5 +
                        ((uint)param_1[3] - (uint)param_1[iVar6 + 3]) * 2 + 4) >> 3;
          iVar6 = (int)(((uint)param_1[param_2 * -3 + 3] - (uint)param_1[iVar1 + 3]) * -5 +
                        (param_1[iVar2 + 3] - uVar12) * 2 + 4) >> 3;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 <= iVar5) {
            iVar5 = iVar6;
          }
          if (iVar5 < iVar10) {
            uVar4 = (int)uVar9 >> 0x1f;
            uVar9 = (int)((uVar9 ^ uVar4) - uVar4) >> 1;
            if (uVar9 != 0) {
              uVar3 = (iVar5 - iVar10) * 5;
              if (uVar4 == (int)(uVar11 ^ uVar3) >> 0x1f) {
                uVar11 = (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) >> 3;
                if ((int)uVar11 < (int)uVar9) {
                  uVar9 = uVar11;
                }
                iVar10 = (uVar9 ^ uVar4) - uVar4;
                if ((uVar12 - iVar10 & 0xffffff00) == 0) {
                  bVar7 = (byte)(uVar12 - iVar10);
                }
                else {
                  bVar7 = (byte)((int)(iVar10 - uVar12) >> 0x1f);
                }
                param_1[iVar1 + param_2 + 3] = bVar7;
                uVar9 = iVar10 + (uint)param_1[3];
                if ((uVar9 & 0xffffff00) != 0) {
                  uVar9 = (int)-uVar9 >> 0x1f;
                }
                param_1[3] = (byte)uVar9;
              }
            }
          }
        }
      }
    }
  }
  return;
}
