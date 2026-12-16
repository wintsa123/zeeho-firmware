// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00149694
// 地址：0x149694
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00149694(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  pcVar1 = (char *)(param_5 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    iVar4 = (int)*pcVar1;
    if (iVar4 < 1) {
      param_1 = param_1 + param_2 * 4;
    }
    else {
      uVar6 = (uint)param_1[-1];
      uVar7 = (uint)*param_1;
      iVar2 = uVar6 - uVar7;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_3) {
        iVar2 = param_1[-2] - uVar6;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar2 = param_1[1] - uVar7;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < param_4) {
            iVar9 = -iVar4;
            iVar2 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar7 - uVar6) * 4 + 4) >> 3;
            if ((-iVar2 == iVar4 || iVar9 < iVar2) && (iVar9 = iVar2, iVar4 <= iVar2)) {
              iVar9 = iVar4;
            }
            uVar6 = uVar6 + iVar9;
            uVar5 = uVar7 - iVar9;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (int)-uVar6 >> 0x1f;
            }
            param_1[-1] = (byte)uVar6;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (int)(iVar9 - uVar7) >> 0x1f;
            }
            *param_1 = (byte)uVar5;
          }
        }
      }
      pbVar3 = param_1 + param_2;
      uVar7 = (uint)param_1[param_2];
      uVar6 = (uint)pbVar3[-1];
      iVar2 = uVar6 - uVar7;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_3) {
        iVar2 = pbVar3[-2] - uVar6;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar2 = pbVar3[1] - uVar7;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < param_4) {
            iVar9 = -iVar4;
            iVar2 = (int)(((uint)pbVar3[-2] - (uint)pbVar3[1]) + (uVar7 - uVar6) * 4 + 4) >> 3;
            if ((-iVar2 == iVar4 || iVar9 < iVar2) && (iVar9 = iVar2, iVar4 <= iVar2)) {
              iVar9 = iVar4;
            }
            uVar6 = uVar6 + iVar9;
            uVar5 = uVar7 - iVar9;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (int)-uVar6 >> 0x1f;
            }
            pbVar3[-1] = (byte)uVar6;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (int)(iVar9 - uVar7) >> 0x1f;
            }
            *pbVar3 = (byte)uVar5;
          }
        }
      }
      uVar7 = (uint)pbVar3[param_2];
      uVar6 = (uint)pbVar3[param_2 + -1];
      iVar2 = uVar6 - uVar7;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_3) {
        iVar2 = pbVar3[param_2 + -2] - uVar6;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar2 = pbVar3[param_2 + 1] - uVar7;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < param_4) {
            iVar2 = (int)(((uint)pbVar3[param_2 + -2] - (uint)pbVar3[param_2 + 1]) +
                          (uVar7 - uVar6) * 4 + 4) >> 3;
            iVar9 = -iVar4;
            if ((-iVar2 == iVar4 || -iVar4 < iVar2) && (iVar9 = iVar2, iVar4 <= iVar2)) {
              iVar9 = iVar4;
            }
            uVar6 = uVar6 + iVar9;
            uVar5 = uVar7 - iVar9;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (int)-uVar6 >> 0x1f;
            }
            pbVar3[param_2 + -1] = (byte)uVar6;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (int)(iVar9 - uVar7) >> 0x1f;
            }
            pbVar3[param_2] = (byte)uVar5;
          }
        }
      }
      iVar9 = param_2 * 2;
      uVar7 = (uint)pbVar3[param_2 * 2];
      uVar6 = (uint)pbVar3[iVar9 + -1];
      iVar2 = uVar6 - uVar7;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_3) {
        iVar2 = pbVar3[iVar9 + -2] - uVar6;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_4) {
          iVar2 = pbVar3[iVar9 + 1] - uVar7;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < param_4) {
            iVar8 = -iVar4;
            iVar2 = (int)(((uint)pbVar3[iVar9 + -2] - (uint)pbVar3[iVar9 + 1]) + (uVar7 - uVar6) * 4
                         + 4) >> 3;
            if ((-iVar2 == iVar4 || iVar8 < iVar2) && (iVar8 = iVar4, iVar2 <= iVar4)) {
              iVar8 = iVar2;
            }
            uVar6 = uVar6 + iVar8;
            uVar5 = uVar7 - iVar8;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (int)-uVar6 >> 0x1f;
            }
            bVar10 = (uVar5 & 0xffffff00) != 0;
            if (bVar10) {
              uVar5 = iVar8 - uVar7;
            }
            pbVar3[iVar9 + -1] = (byte)uVar6;
            if (bVar10) {
              uVar5 = (int)uVar5 >> 0x1f;
            }
            pbVar3[param_2 * 2] = (byte)uVar5;
          }
        }
      }
      param_1 = pbVar3 + param_2 * 3;
    }
  } while ((char *)(param_5 + 3) != pcVar1);
  return;
}
