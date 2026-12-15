// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888、DAT_0045d908，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a1060
// 地址：0x3a1060
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a1060(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  pbVar2 = (byte *)(param_1 + -1);
  pbVar1 = (byte *)(param_1 + ~param_2);
  do {
    pbVar1 = pbVar1 + 1;
    uVar5 = (uint)*pbVar1;
    pbVar2 = pbVar2 + 1;
    uVar6 = (uint)*pbVar2;
    iVar7 = uVar5 - uVar6;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 <= param_3) {
      uVar8 = (uint)pbVar2[param_2 * -3];
      iVar7 = pbVar2[param_2 * -4] - uVar8;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 <= param_4) {
        uVar11 = (uint)pbVar2[param_2 * -2];
        iVar7 = uVar8 - uVar11;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar7 <= param_4) {
          iVar7 = uVar11 - uVar5;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar7 <= param_4) {
            uVar4 = (uint)pbVar2[param_2 * 2];
            iVar9 = pbVar2[param_2 * 3] - uVar4;
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if (iVar9 <= param_4) {
              uVar3 = (uint)pbVar2[param_2];
              iVar9 = uVar4 - uVar3;
              if (iVar9 < 0) {
                iVar9 = -iVar9;
              }
              if (iVar9 <= param_4) {
                iVar9 = uVar3 - uVar6;
                if (iVar9 < 0) {
                  iVar9 = -iVar9;
                }
                if (iVar9 <= param_4) {
                  if (iVar7 < iVar9) {
                    iVar7 = iVar9;
                  }
                  if (param_5 < iVar7) {
                    uVar8 = (byte)(&DAT_0045d888)
                                  [(uVar6 - uVar5) * 3 + (uint)(byte)(&DAT_0045d908)[uVar11 - uVar3]
                                  ] - 0x80;
                    uVar11 = uVar8 & 7;
                    if (0x7a < (int)uVar8) {
                      uVar8 = 0x7b;
                    }
                    iVar7 = (int)(uVar8 + 4) >> 3;
                    iVar9 = iVar7;
                    if (uVar11 == 4) {
                      iVar9 = iVar7 + -1;
                    }
                    *pbVar1 = (&DAT_0045d888)[uVar5 + iVar9];
                    *pbVar2 = (&DAT_0045d888)[uVar6 - iVar7];
                  }
                  else {
                    iVar10 = (byte)(&DAT_0045d888)
                                   [(uint)(byte)(&DAT_0045d908)[uVar11 - uVar3] +
                                    (uVar6 - uVar5) * 3] - 0x80;
                    iVar7 = iVar10 * 9 + 0x3f >> 7;
                    iVar9 = iVar10 * 0x12 + 0x3f >> 7;
                    iVar10 = iVar10 * 0x1b + 0x3f >> 7;
                    pbVar2[param_2 * -3] = (&DAT_0045d888)[uVar8 + iVar7];
                    pbVar2[param_2 * -2] = (&DAT_0045d888)[uVar11 + iVar9];
                    *pbVar1 = (&DAT_0045d888)[uVar5 + iVar10];
                    *pbVar2 = (&DAT_0045d888)[uVar6 - iVar10];
                    pbVar2[param_2] = (&DAT_0045d888)[uVar3 - iVar9];
                    pbVar2[param_2 * 2] = (&DAT_0045d888)[uVar4 - iVar7];
                  }
                }
              }
            }
          }
        }
      }
    }
  } while ((byte *)((param_1 - param_2) + 0xf) != pbVar1);
  return;
}
