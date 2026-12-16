// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00149320
// 地址：0x149320
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00149320(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;

  pcVar2 = (char *)(param_5 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    iVar3 = (int)*pcVar2;
    if (iVar3 < 1) {
      param_1 = param_1 + param_2 * 2;
    }
    else {
      uVar8 = (uint)param_1[-1];
      uVar6 = (uint)*param_1;
      iVar4 = uVar8 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[-2] - uVar8;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[1] - uVar6;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar7 = -iVar3;
            iVar4 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar6 - uVar8) * 4 + 4) >> 3;
            if ((-iVar4 == iVar3 || iVar7 < iVar4) && (iVar7 = iVar4, iVar3 <= iVar4)) {
              iVar7 = iVar3;
            }
            uVar8 = uVar8 + iVar7;
            uVar1 = uVar6 - iVar7;
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (int)-uVar8 >> 0x1f;
            }
            param_1[-1] = (byte)uVar8;
            if ((uVar1 & 0xffffff00) != 0) {
              uVar1 = (int)(iVar7 - uVar6) >> 0x1f;
            }
            *param_1 = (byte)uVar1;
          }
        }
      }
      pbVar5 = param_1 + param_2;
      uVar6 = (uint)param_1[param_2];
      uVar8 = (uint)pbVar5[-1];
      iVar4 = uVar8 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = pbVar5[-2] - uVar8;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = pbVar5[1] - uVar6;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar7 = -iVar3;
            iVar4 = (int)(((uint)pbVar5[-2] - (uint)pbVar5[1]) + (uVar6 - uVar8) * 4 + 4) >> 3;
            if ((-iVar4 == iVar3 || iVar7 < iVar4) && (iVar7 = iVar3, iVar4 <= iVar3)) {
              iVar7 = iVar4;
            }
            uVar8 = uVar8 + iVar7;
            uVar1 = uVar6 - iVar7;
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (int)-uVar8 >> 0x1f;
            }
            bVar9 = (uVar1 & 0xffffff00) != 0;
            if (bVar9) {
              uVar1 = iVar7 - uVar6;
            }
            pbVar5[-1] = (byte)uVar8;
            if (bVar9) {
              uVar1 = (int)uVar1 >> 0x1f;
            }
            *pbVar5 = (byte)uVar1;
          }
        }
      }
      param_1 = pbVar5 + param_2;
    }
  } while ((char *)(param_5 + 3) != pcVar2);
  return;
}
