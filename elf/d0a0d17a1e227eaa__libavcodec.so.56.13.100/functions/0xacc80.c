// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000ad1b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000acc80
// 地址：0xacc80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000acc80(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  if (param_6 != 2) {
    if (param_6 != 0) {
      uVar7 = (uint)param_1[-1];
      uVar8 = (uint)*param_1;
      iVar3 = uVar7 - uVar8;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < param_3) {
        iVar3 = param_1[-2] - uVar7;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < param_4) {
          iVar3 = param_1[1] - uVar8;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < param_4) {
            iVar5 = -param_5;
            iVar3 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[-2]) - (uint)param_1[1]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar5 < iVar3) && (iVar5 = param_5, iVar3 <= param_5)) {
              iVar5 = iVar3;
            }
            uVar7 = uVar7 + iVar5;
            uVar4 = uVar8 - iVar5;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[-1] = (byte)uVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)(iVar5 - uVar8) >> 0x1f;
            }
            *param_1 = (byte)uVar4;
          }
        }
      }
      uVar8 = (uint)param_1[param_2];
      uVar7 = (uint)param_1[param_2 + -1];
      iVar3 = uVar7 - uVar8;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < param_3) {
        iVar3 = param_1[param_2 + -2] - uVar7;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < param_4) {
          iVar3 = param_1[param_2 + 1] - uVar8;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < param_4) {
            iVar5 = -param_5;
            iVar3 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[param_2 + -2]) -
                          (uint)param_1[param_2 + 1]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar5 < iVar3) && (iVar5 = param_5, iVar3 <= param_5)) {
              iVar5 = iVar3;
            }
            uVar7 = uVar7 + iVar5;
            uVar4 = uVar8 - iVar5;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[param_2 + -1] = (byte)uVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)(iVar5 - uVar8) >> 0x1f;
            }
            param_1[param_2] = (byte)uVar4;
          }
        }
      }
      uVar8 = (uint)param_1[param_2 * 2];
      uVar7 = (uint)param_1[param_2 * 2 + -1];
      iVar3 = uVar7 - uVar8;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < param_3) {
        iVar3 = param_1[param_2 * 2 + -2] - uVar7;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < param_4) {
          iVar3 = param_1[param_2 * 2 + 1] - uVar8;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < param_4) {
            iVar5 = -param_5;
            iVar3 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[param_2 * 2 + -2]) -
                          (uint)param_1[param_2 * 2 + 1]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar5 < iVar3) && (iVar5 = param_5, iVar3 <= param_5)) {
              iVar5 = iVar3;
            }
            uVar7 = uVar7 + iVar5;
            uVar4 = uVar8 - iVar5;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[param_2 * 2 + -1] = (byte)uVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)(iVar5 - uVar8) >> 0x1f;
            }
            param_1[param_2 * 2] = (byte)uVar4;
          }
        }
      }
      iVar3 = param_2 * 3;
      uVar8 = (uint)param_1[iVar3];
      uVar7 = (uint)param_1[iVar3 + -1];
      iVar5 = uVar7 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_3) {
        iVar5 = param_1[iVar3 + -2] - uVar7;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar5 < param_4) {
          iVar5 = param_1[iVar3 + 1] - uVar8;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar5 < param_4) {
            iVar6 = -param_5;
            iVar5 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[iVar3 + -2]) -
                          (uint)param_1[iVar3 + 1]) + 4) >> 3;
            if ((-iVar5 == param_5 || iVar6 < iVar5) && (iVar6 = param_5, iVar5 <= param_5)) {
              iVar6 = iVar5;
            }
            uVar7 = uVar7 + iVar6;
            uVar4 = uVar8 - iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar3 + -1] = (byte)uVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)(iVar6 - uVar8) >> 0x1f;
            }
            param_1[iVar3] = (byte)uVar4;
          }
        }
      }
    }
    if (param_7 != 0) {
      uVar8 = (uint)param_1[param_2 * 4];
      uVar7 = (uint)param_1[param_2 * 4 + -1];
      iVar3 = uVar7 - uVar8;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < param_3) {
        iVar3 = param_1[param_2 * 4 + -2] - uVar7;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < param_4) {
          iVar3 = param_1[param_2 * 4 + 1] - uVar8;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < param_4) {
            iVar5 = -param_5;
            iVar3 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[param_2 * 4 + -2]) -
                          (uint)param_1[param_2 * 4 + 1]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar5 < iVar3) && (iVar5 = param_5, iVar3 <= param_5)) {
              iVar5 = iVar3;
            }
            uVar7 = uVar7 + iVar5;
            uVar4 = uVar8 - iVar5;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[param_2 * 4 + -1] = (byte)uVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)(iVar5 - uVar8) >> 0x1f;
            }
            param_1[param_2 * 4] = (byte)uVar4;
          }
        }
      }
      iVar3 = param_2 * 5;
      uVar8 = (uint)param_1[iVar3];
      uVar7 = (uint)param_1[iVar3 + -1];
      iVar5 = uVar7 - uVar8;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < param_3) {
        iVar5 = param_1[iVar3 + -2] - uVar7;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar5 < param_4) {
          iVar5 = param_1[iVar3 + 1] - uVar8;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar5 < param_4) {
            iVar6 = -param_5;
            iVar5 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[iVar3 + -2]) -
                          (uint)param_1[iVar3 + 1]) + 4) >> 3;
            if ((-iVar5 == param_5 || iVar6 < iVar5) && (iVar6 = param_5, iVar5 <= param_5)) {
              iVar6 = iVar5;
            }
            uVar7 = uVar7 + iVar6;
            uVar4 = uVar8 - iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar3 + -1] = (byte)uVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)(iVar6 - uVar8) >> 0x1f;
            }
            param_1[iVar3] = (byte)uVar4;
          }
        }
      }
      iVar5 = param_2 * 6;
      uVar8 = (uint)param_1[iVar5];
      uVar7 = (uint)param_1[iVar5 + -1];
      iVar3 = uVar7 - uVar8;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < param_3) {
        iVar3 = param_1[iVar5 + -2] - uVar7;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < param_4) {
          iVar3 = param_1[iVar5 + 1] - uVar8;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < param_4) {
            iVar6 = -param_5;
            iVar3 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[iVar5 + -2]) -
                          (uint)param_1[iVar5 + 1]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar6 < iVar3) && (iVar6 = param_5, iVar3 <= param_5)) {
              iVar6 = iVar3;
            }
            uVar7 = uVar7 + iVar6;
            uVar4 = uVar8 - iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar5 + -1] = (byte)uVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)(iVar6 - uVar8) >> 0x1f;
            }
            param_1[iVar5] = (byte)uVar4;
          }
        }
      }
      param_2 = param_2 * 7;
      uVar8 = (uint)param_1[param_2];
      uVar7 = (uint)param_1[param_2 + -1];
      iVar3 = uVar7 - uVar8;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < param_3) {
        iVar3 = param_1[param_2 + -2] - uVar7;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < param_4) {
          iVar3 = param_1[param_2 + 1] - uVar8;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < param_4) {
            iVar5 = -param_5;
            iVar3 = (int)((((uVar8 - uVar7) * 3 + (uint)param_1[param_2 + -2]) -
                          (uint)param_1[param_2 + 1]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar5 < iVar3) && (iVar5 = param_5, iVar3 <= param_5)) {
              iVar5 = iVar3;
            }
            uVar7 = uVar7 + iVar5;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[param_2 + -1] = (byte)uVar7;
            if ((uVar8 - iVar5 & 0xffffff00) == 0) {
              bVar2 = (byte)(uVar8 - iVar5);
            }
            else {
              bVar2 = (byte)((int)(iVar5 - uVar8) >> 0x1f);
            }
            param_1[param_2] = bVar2;
          }
        }
      }
    }
    return;
  }
  iVar5 = (param_3 >> 2) + 2;
  iVar3 = 8;
  do {
    uVar7 = (uint)param_1[-1];
    uVar8 = (uint)*param_1;
    iVar6 = uVar7 - uVar8;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar6 < param_3) {
      bVar2 = param_1[-2];
      iVar9 = bVar2 - uVar7;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < param_4) {
        bVar1 = param_1[1];
        iVar9 = bVar1 - uVar8;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < param_4) {
          iVar10 = uVar7 + uVar8 + 2;
          iVar9 = param_1[-3] - uVar7;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar6 < iVar5 && iVar9 < param_4) {
            bVar2 = (byte)((bVar2 + uVar7 + iVar10 & 0x3ff) >> 2);
          }
          else {
            bVar2 = (byte)(((short)(ushort)bVar2 * 2 + iVar10 & 0x3ffU) >> 2);
          }
          param_1[-1] = bVar2;
          iVar6 = param_1[2] - uVar8;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 < param_4) {
            iVar6 = uVar8 - uVar7;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar6 < iVar5) {
              *param_1 = (byte)((int)(uVar8 + bVar1 + iVar10) >> 2);
              goto LAB_000ad1b4;
            }
          }
          *param_1 = (byte)((short)(ushort)bVar1 * 2 + iVar10 >> 2);
        }
      }
    }
LAB_000ad1b4:
    iVar3 = iVar3 + -1;
    param_1 = param_1 + param_2;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}
