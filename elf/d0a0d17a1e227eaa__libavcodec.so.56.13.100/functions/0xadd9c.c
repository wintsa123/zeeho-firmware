// 功能：内部函数：设置、写入或发送数据；操作全局量 LAB_000ae1a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000add9c
// 地址：0xadd9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000add9c(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int local_30;
  int local_2c;

  if (param_6 != 2) {
    if (param_6 != 0) {
      iVar2 = param_2 * -2;
      pbVar4 = (byte *)(param_1 + -1);
      iVar7 = -param_5;
      pbVar5 = (byte *)(param_1 - param_2);
      do {
        uVar6 = (uint)*pbVar5;
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        iVar11 = uVar6 - uVar8;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (iVar11 < param_3) {
          iVar11 = pbVar4[iVar2] - uVar6;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if (iVar11 < param_4) {
            iVar11 = pbVar4[param_2] - uVar8;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar11 < param_4) {
              iVar11 = (int)((((uVar8 - uVar6) * 3 + (uint)pbVar4[iVar2]) - (uint)pbVar4[param_2]) +
                            4) >> 3;
              if (-iVar11 == param_5 || iVar7 < iVar11) {
                if (param_5 <= iVar11) {
                  iVar11 = param_5;
                }
              }
              else {
                iVar11 = iVar7;
              }
              uVar9 = uVar6 + iVar11;
              if ((uVar9 & 0xffffff00) != 0) {
                uVar9 = (int)-uVar9 >> 0x1f;
              }
              bVar13 = (uVar8 - iVar11 & 0xffffff00) != 0;
              if (bVar13) {
                uVar12 = (int)(iVar11 - uVar8) >> 0x1f;
              }
              else {
                uVar12 = uVar8 - iVar11 & 0xff;
              }
              *pbVar5 = (byte)uVar9;
              if (bVar13) {
                uVar12 = uVar12 & 0xff;
              }
              *pbVar4 = (byte)uVar12;
              iVar11 = pbVar4[param_2 * -3] - uVar6;
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (iVar11 < param_4) {
                iVar11 = (int)(((((uint)*pbVar5 - (uint)pbVar4[iVar2]) * 3 +
                                (uint)pbVar4[param_2 * -3]) - uVar12) + 4) >> 3;
                if (-iVar11 == param_5 || iVar7 < iVar11) {
                  if (param_5 <= iVar11) {
                    iVar11 = param_5;
                  }
                }
                else {
                  iVar11 = iVar7;
                }
                uVar6 = (uint)pbVar4[iVar2] + iVar11;
                if ((uVar6 & 0xffffff00) != 0) {
                  uVar6 = (int)-uVar6 >> 0x1f;
                }
                pbVar4[iVar2] = (byte)uVar6;
              }
              iVar11 = pbVar4[param_2 * 2] - uVar8;
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (iVar11 < param_4) {
                uVar6 = (uint)pbVar4[param_2];
                iVar11 = (int)((((uVar6 - *pbVar4) * 3 + (uint)*pbVar5) - (uint)pbVar4[param_2 * 2])
                              + 4) >> 3;
                local_2c = iVar7;
                if ((-iVar11 == param_5 || iVar7 < iVar11) && (local_2c = iVar11, param_5 <= iVar11)
                   ) {
                  local_2c = param_5;
                }
                uVar8 = uVar6 - local_2c;
                if ((uVar8 & 0xffffff00) != 0) {
                  uVar8 = (int)(local_2c - uVar6) >> 0x1f;
                }
                pbVar4[param_2] = (byte)uVar8;
              }
            }
          }
        }
        pbVar5 = pbVar5 + 1;
      } while ((byte *)(param_1 + 7) != pbVar4);
    }
    if (param_7 != 0) {
      pbVar4 = (byte *)((7 - param_2) + param_1);
      iVar2 = param_2 * -2;
      pbVar5 = (byte *)(param_1 + 7);
      iVar7 = -param_5;
      do {
        pbVar4 = pbVar4 + 1;
        uVar6 = (uint)*pbVar4;
        pbVar5 = pbVar5 + 1;
        uVar8 = (uint)*pbVar5;
        iVar11 = uVar6 - uVar8;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (iVar11 < param_3) {
          iVar11 = pbVar5[iVar2] - uVar6;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if (iVar11 < param_4) {
            iVar11 = pbVar5[param_2] - uVar8;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar11 < param_4) {
              iVar11 = (int)((((uVar8 - uVar6) * 3 + (uint)pbVar5[iVar2]) - (uint)pbVar5[param_2]) +
                            4) >> 3;
              if (-iVar11 == param_5 || iVar7 < iVar11) {
                if (param_5 <= iVar11) {
                  iVar11 = param_5;
                }
              }
              else {
                iVar11 = iVar7;
              }
              uVar9 = uVar6 + iVar11;
              if ((uVar9 & 0xffffff00) != 0) {
                uVar9 = (int)-uVar9 >> 0x1f;
              }
              bVar13 = (uVar8 - iVar11 & 0xffffff00) != 0;
              if (bVar13) {
                uVar12 = (int)(iVar11 - uVar8) >> 0x1f;
              }
              else {
                uVar12 = uVar8 - iVar11 & 0xff;
              }
              *pbVar4 = (byte)uVar9;
              if (bVar13) {
                uVar12 = uVar12 & 0xff;
              }
              *pbVar5 = (byte)uVar12;
              iVar11 = pbVar5[param_2 * -3] - uVar6;
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (iVar11 < param_4) {
                iVar11 = (int)(((((uint)*pbVar4 - (uint)pbVar5[iVar2]) * 3 +
                                (uint)pbVar5[param_2 * -3]) - uVar12) + 4) >> 3;
                if (-iVar11 == param_5 || iVar7 < iVar11) {
                  if (param_5 <= iVar11) {
                    iVar11 = param_5;
                  }
                }
                else {
                  iVar11 = iVar7;
                }
                uVar6 = (uint)pbVar5[iVar2] + iVar11;
                if ((uVar6 & 0xffffff00) != 0) {
                  uVar6 = (int)-uVar6 >> 0x1f;
                }
                pbVar5[iVar2] = (byte)uVar6;
              }
              iVar11 = pbVar5[param_2 * 2] - uVar8;
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (iVar11 < param_4) {
                uVar6 = (uint)pbVar5[param_2];
                iVar11 = (int)((((uVar6 - *pbVar5) * 3 + (uint)*pbVar4) - (uint)pbVar5[param_2 * 2])
                              + 4) >> 3;
                local_30 = iVar7;
                if ((-iVar11 == param_5 || iVar7 < iVar11) && (local_30 = iVar11, param_5 <= iVar11)
                   ) {
                  local_30 = param_5;
                }
                uVar8 = uVar6 - local_30;
                if ((uVar8 & 0xffffff00) != 0) {
                  uVar8 = (int)(local_30 - uVar6) >> 0x1f;
                }
                pbVar5[param_2] = (byte)uVar8;
              }
            }
          }
        }
      } while ((byte *)(param_1 + 0xf) != pbVar5);
    }
    return;
  }
  iVar2 = param_2 * -2;
  iVar7 = (param_3 >> 2) + 2;
  pbVar5 = (byte *)(param_1 + -1);
  pbVar4 = (byte *)(param_1 + ~param_2);
  do {
    pbVar4 = pbVar4 + 1;
    uVar6 = (uint)*pbVar4;
    pbVar5 = pbVar5 + 1;
    uVar8 = (uint)*pbVar5;
    iVar11 = uVar6 - uVar8;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (iVar11 < param_3) {
      bVar1 = pbVar5[iVar2];
      iVar3 = bVar1 - uVar6;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < param_4) {
        iVar3 = pbVar5[param_2] - uVar8;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < param_4) {
          iVar10 = uVar6 + uVar8 + 2;
          iVar3 = pbVar5[param_2 * -3] - uVar6;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar11 < iVar7 && iVar3 < param_4) {
            *pbVar4 = (byte)((int)(uVar6 + bVar1 + iVar10) >> 2);
            pbVar5[iVar2] = (byte)((short)(ushort)pbVar5[iVar2] * 2 + iVar10 >> 2);
          }
          else {
            *pbVar4 = (byte)((short)(ushort)bVar1 * 2 + iVar10 >> 2);
          }
          iVar11 = pbVar5[param_2 * 2] - uVar8;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if (iVar11 < param_4) {
            iVar11 = uVar8 - uVar6;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar11 < iVar7) {
              *pbVar5 = (byte)((int)(pbVar5[param_2] + uVar8 + iVar10) >> 2);
              pbVar5[param_2] = (byte)((short)(ushort)pbVar5[param_2] * 2 + iVar10 >> 2);
              goto LAB_000ae1a0;
            }
          }
          *pbVar5 = (byte)((short)(ushort)pbVar5[param_2] * 2 + iVar10 >> 2);
        }
      }
    }
LAB_000ae1a0:
    if (pbVar4 == (byte *)((param_1 - param_2) + 0xf)) {
      return;
    }
  } while( true );
}
