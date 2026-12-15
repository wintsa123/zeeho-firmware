// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_003e7a88，操作全局量 LAB_00283092、DAT_0045de88，根据条件分支处理，包含循环遍历。
// 名称：FUN_00282f20
// 地址：0x282f20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00282f20(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int local_50;
  undefined2 *local_4c;
  int local_34;
  undefined2 *local_30;

  local_30 = (undefined2 *)(param_1 + -2);
  local_34 = 0;
  do {
    iVar5 = local_34;
    if (local_34 < 1) {
      iVar5 = 1;
    }
    iVar5 = iVar5 + -1;
    iVar8 = local_34;
    if (5 < local_34) {
      iVar8 = 6;
    }
    local_4c = local_30;
    local_50 = 0;
    do {
      if (iVar8 + 1 < iVar5) {
        iVar4 = 0;
        iVar6 = 1;
LAB_00283092:
        uVar3 = (int)((byte)(&DAT_0045de88)[iVar6] - 1) >> 4;
      }
      else {
        iVar4 = 0;
        iVar6 = local_50;
        if (local_50 < 1) {
          iVar6 = 1;
        }
        iVar9 = local_50;
        if (5 < local_50) {
          iVar9 = 6;
        }
        pbVar2 = (byte *)(iVar6 + param_3 * iVar5 + param_2);
        iVar7 = 0;
        iVar10 = 0;
        iVar13 = iVar5;
        do {
          if (iVar6 + -1 <= iVar9 + 1) {
            uVar11 = (uint)pbVar2[-1];
            iVar7 = iVar7 + uVar11;
            iVar10 = uVar11 * uVar11 + iVar10;
            if (iVar6 + -1 <= iVar9) {
              uVar11 = (uint)*pbVar2;
              iVar7 = iVar7 + uVar11;
              iVar10 = uVar11 * uVar11 + iVar10;
              if (iVar6 <= iVar9) {
                uVar11 = (uint)pbVar2[1];
                iVar7 = iVar7 + uVar11;
                iVar10 = uVar11 * uVar11 + iVar10;
                if (iVar6 + 1 <= iVar9) {
                  uVar11 = (uint)pbVar2[2];
                  iVar7 = iVar7 + uVar11;
                  iVar10 = uVar11 * uVar11 + iVar10;
                  if (iVar6 + 2 <= iVar9) {
                    uVar11 = (uint)pbVar2[3];
                    iVar7 = iVar7 + uVar11;
                    iVar10 = uVar11 * uVar11 + iVar10;
                    if (iVar6 + 3 <= iVar9) {
                      uVar11 = (uint)pbVar2[4];
                      iVar7 = iVar7 + uVar11;
                      iVar10 = uVar11 * uVar11 + iVar10;
                      if (iVar6 + 4 <= iVar9) {
                        uVar11 = (uint)pbVar2[5];
                        iVar7 = iVar7 + uVar11;
                        iVar10 = uVar11 * uVar11 + iVar10;
                        if (iVar6 + 5 <= iVar9) {
                          uVar11 = (uint)pbVar2[6];
                          iVar7 = iVar7 + uVar11;
                          iVar10 = uVar11 * uVar11 + iVar10;
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar4 = iVar4 + ((iVar9 + 3) - iVar6);
          }
          iVar13 = iVar13 + 1;
          pbVar2 = pbVar2 + param_3;
        } while (iVar13 != iVar8 + 2);
        uVar11 = iVar4 * iVar10 - iVar7 * iVar7;
        if (uVar11 < 0xff) {
          iVar6 = uVar11 + 1;
          goto LAB_00283092;
        }
        if (uVar11 < 0x1000) {
          uVar3 = (uint)((byte)(&DAT_0045de88)[uVar11 >> 4] >> 2);
        }
        else if (uVar11 < 0x4000) {
          uVar3 = (uint)((byte)(&DAT_0045de88)[uVar11 >> 6] >> 1);
        }
        else if (uVar11 < 0x10000) {
          uVar3 = (uint)(byte)(&DAT_0045de88)[uVar11 >> 8];
        }
        else {
          uVar12 = 0x1f - LZCOUNT(uVar11 >> 0x10 | 1) >> 1;
          uVar3 = uVar11 >> (uVar12 + 2 & 0xff);
          uVar3 = ((uint)(byte)(&DAT_0045de88)[uVar3 >> (uVar12 + 8 & 0xff)] << (uVar12 & 0xff)) +
                  (int)((ulonglong)uVar3 *
                        (ulonglong)
                        *(uint *)(&DAT_0045df88 +
                                 (uint)(byte)(&DAT_0045de88)[uVar3 >> (uVar12 + 8 & 0xff)] * 4) >>
                       0x20);
        }
        if (uVar11 < uVar3 * uVar3) {
          uVar3 = uVar3 - 1;
        }
      }
      local_50 = local_50 + 1;
      uVar1 = FUN_003e7a88(uVar3 * 0x24,iVar4);
      local_4c = local_4c + 1;
      *local_4c = uVar1;
    } while (local_50 != 8);
    local_34 = local_34 + 1;
    local_30 = local_30 + 8;
    if (local_34 == 8) {
      return;
    }
  } while( true );
}
