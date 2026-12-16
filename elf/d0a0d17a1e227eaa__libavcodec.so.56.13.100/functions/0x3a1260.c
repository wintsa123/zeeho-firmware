// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888、DAT_0045d908，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a1260
// 地址：0x3a1260
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a1260(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_1 + ~param_2);
  do {
    pbVar2 = pbVar2 + 1;
    uVar4 = (uint)*pbVar2;
    pbVar3 = pbVar3 + 1;
    uVar5 = (uint)*pbVar3;
    iVar10 = uVar4 - uVar5;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (iVar10 <= param_3) {
      iVar10 = (uint)pbVar3[param_2 * -4] - (uint)pbVar3[param_2 * -3];
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 <= param_4) {
        uVar11 = (uint)pbVar3[param_2 * -2];
        iVar10 = pbVar3[param_2 * -3] - uVar11;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar10 <= param_4) {
          iVar10 = uVar11 - uVar4;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar10 <= param_4) {
            iVar7 = (uint)pbVar3[param_2 * 3] - (uint)pbVar3[param_2 * 2];
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            if (iVar7 <= param_4) {
              uVar8 = (uint)pbVar3[param_2];
              iVar7 = pbVar3[param_2 * 2] - uVar8;
              if (iVar7 < 0) {
                iVar7 = -iVar7;
              }
              if (iVar7 <= param_4) {
                iVar7 = uVar8 - uVar5;
                if (iVar7 < 0) {
                  iVar7 = -iVar7;
                }
                if (iVar7 <= param_4) {
                  if (iVar10 < iVar7) {
                    iVar10 = iVar7;
                  }
                  if (param_5 < iVar10) {
                    uVar11 = (byte)(&DAT_0045d888)
                                   [(uVar5 - uVar4) * 3 +
                                    (uint)(byte)(&DAT_0045d908)[uVar11 - uVar8]] - 0x80;
                    uVar8 = uVar11 & 7;
                    if (0x7a < (int)uVar11) {
                      uVar11 = 0x7b;
                    }
                    iVar10 = (int)(uVar11 + 4) >> 3;
                    iVar7 = iVar10;
                    if (uVar8 == 4) {
                      iVar7 = iVar10 + -1;
                    }
                    *pbVar2 = (&DAT_0045d888)[uVar4 + iVar7];
                    *pbVar3 = (&DAT_0045d888)[uVar5 - iVar10];
                  }
                  else {
                    uVar6 = (byte)(&DAT_0045d908)[(uVar5 - uVar4) * 3] - 0x80;
                    uVar9 = uVar6 & 7;
                    if (0x7a < (int)uVar6) {
                      uVar6 = 0x7b;
                    }
                    iVar10 = (int)(uVar6 + 4) >> 3;
                    iVar7 = iVar10;
                    if (uVar9 == 4) {
                      iVar7 = iVar10 + -1;
                    }
                    iVar1 = iVar10 + 1 >> 1;
                    *pbVar2 = (&DAT_0045d888)[uVar4 + iVar7];
                    *pbVar3 = (&DAT_0045d888)[uVar5 - iVar10];
                    pbVar3[param_2 * -2] = (&DAT_0045d888)[uVar11 + iVar1];
                    pbVar3[param_2] = (&DAT_0045d888)[uVar8 - iVar1];
                  }
                }
              }
            }
          }
        }
      }
    }
  } while ((byte *)((param_1 - param_2) + 0xf) != pbVar2);
  return;
}
