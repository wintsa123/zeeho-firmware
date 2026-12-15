// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014880
// 地址：0x14880
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void FUN_00014880(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9,uint param_10,int param_11)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;

  param_2 = param_2 + param_3 * param_8 + param_7;
  pbVar3 = (byte *)(param_1 +
                   param_3 * (param_8 + ((int)param_10 >> 1)) + param_7 + ((int)param_9 >> 1));
  if (((param_9 | param_10) & 1) == 0) {
    if (param_11 == 0) {
      if (0 < param_6) {
        pbVar8 = pbVar3 + param_5 + -1;
        iVar9 = 0;
        do {
          if (0 < param_5) {
            pbVar4 = pbVar3 + -1;
            pbVar6 = (byte *)(param_2 + -1);
            do {
              pbVar4 = pbVar4 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = *pbVar4;
            } while (pbVar8 != pbVar4);
          }
          iVar9 = iVar9 + 1;
          pbVar3 = pbVar3 + param_4;
          param_2 = param_2 + param_4;
          pbVar8 = pbVar8 + param_4;
        } while (param_6 != iVar9);
        return;
      }
    }
    else if (0 < param_6) {
      pbVar8 = (byte *)(param_5 + -1 + param_2);
      iVar9 = 0;
      do {
        if (0 < param_5) {
          pbVar4 = (byte *)(param_2 + -1);
          pbVar6 = pbVar3 + -1;
          do {
            pbVar4 = pbVar4 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar4 = (byte)((int)((uint)*pbVar4 + (uint)*pbVar6 + 1) >> 1);
          } while (pbVar4 != pbVar8);
        }
        iVar9 = iVar9 + 1;
        pbVar3 = pbVar3 + param_4;
        param_2 = param_2 + param_4;
        pbVar8 = pbVar8 + param_4;
      } while (iVar9 != param_6);
    }
  }
  else if ((param_10 & (param_9 & 1 ^ 1)) == 0) {
    if (((param_10 & 1 ^ 1) & param_9 & 1) == 0) {
      if (param_11 == 0) {
        if (0 < param_6) {
          pbVar8 = pbVar3 + param_5;
          iVar9 = 0;
          do {
            if (0 < param_5) {
              pbVar6 = pbVar3 + param_3;
              puVar7 = (undefined1 *)(param_2 + -1);
              pbVar4 = pbVar3;
              do {
                bVar1 = *pbVar4;
                pbVar4 = pbVar4 + 1;
                bVar2 = *pbVar6;
                pbVar6 = pbVar6 + 1;
                puVar7 = puVar7 + 1;
                *puVar7 = (char)((uint)*pbVar4 + (uint)bVar1 + (uint)bVar2 + (uint)*pbVar6 + 2 >> 2)
                ;
              } while (pbVar8 != pbVar4);
            }
            iVar9 = iVar9 + 1;
            pbVar3 = pbVar3 + param_4;
            param_2 = param_2 + param_4;
            pbVar8 = pbVar8 + param_4;
          } while (param_6 != iVar9);
        }
      }
      else if (0 < param_6) {
        pbVar8 = (byte *)(param_5 + -1 + param_2);
        iVar9 = 0;
        do {
          if (0 < param_5) {
            pbVar5 = (byte *)(param_2 + -1);
            pbVar6 = pbVar3 + param_3;
            pbVar4 = pbVar3;
            do {
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              bVar2 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              pbVar5 = pbVar5 + 1;
              *pbVar5 = (byte)((int)((uint)*pbVar5 +
                                     ((uint)*pbVar4 + (uint)bVar1 + (uint)bVar2 + (uint)*pbVar6 + 2
                                     >> 2) + 1) >> 1);
            } while (pbVar8 != pbVar5);
          }
          iVar9 = iVar9 + 1;
          pbVar3 = pbVar3 + param_4;
          param_2 = param_2 + param_4;
          pbVar8 = pbVar8 + param_4;
        } while (param_6 != iVar9);
      }
    }
    else if (param_11 == 0) {
      if (0 < param_6) {
        pbVar8 = pbVar3 + param_5;
        iVar9 = 0;
        do {
          if (0 < param_5) {
            puVar7 = (undefined1 *)(param_2 + -1);
            pbVar4 = pbVar3;
            do {
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              puVar7 = puVar7 + 1;
              *puVar7 = (char)((uint)*pbVar4 + (uint)bVar1 + 1 >> 1);
            } while (pbVar8 != pbVar4);
          }
          iVar9 = iVar9 + 1;
          pbVar3 = pbVar3 + param_4;
          param_2 = param_2 + param_4;
          pbVar8 = pbVar8 + param_4;
        } while (param_6 != iVar9);
      }
    }
    else if (0 < param_6) {
      pbVar8 = (byte *)(param_5 + -1 + param_2);
      iVar9 = 0;
      do {
        if (0 < param_5) {
          pbVar6 = (byte *)(param_2 + -1);
          pbVar4 = pbVar3;
          do {
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = (byte)((int)((uint)*pbVar6 + ((uint)*pbVar4 + (uint)bVar1 + 1 >> 1) + 1) >> 1)
            ;
          } while (pbVar8 != pbVar6);
        }
        iVar9 = iVar9 + 1;
        pbVar3 = pbVar3 + param_4;
        param_2 = param_2 + param_4;
        pbVar8 = pbVar8 + param_4;
      } while (param_6 != iVar9);
    }
  }
  else if (param_11 == 0) {
    if (0 < param_6) {
      pbVar8 = pbVar3 + param_5 + -1;
      iVar9 = 0;
      do {
        if (0 < param_5) {
          pbVar4 = pbVar3 + -1;
          pbVar6 = pbVar3 + param_3 + -1;
          puVar7 = (undefined1 *)(param_2 + -1);
          do {
            pbVar4 = pbVar4 + 1;
            pbVar6 = pbVar6 + 1;
            puVar7 = puVar7 + 1;
            *puVar7 = (char)((uint)*pbVar4 + (uint)*pbVar6 + 1 >> 1);
          } while (pbVar8 != pbVar4);
        }
        iVar9 = iVar9 + 1;
        pbVar3 = pbVar3 + param_4;
        param_2 = param_2 + param_4;
        pbVar8 = pbVar8 + param_4;
      } while (param_6 != iVar9);
      return;
    }
  }
  else if (0 < param_6) {
    pbVar8 = (byte *)(param_5 + -1 + param_2);
    iVar9 = 0;
    do {
      if (0 < param_5) {
        pbVar5 = (byte *)(param_2 + -1);
        pbVar4 = pbVar3 + -1;
        pbVar6 = pbVar3 + param_3 + -1;
        do {
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + 1;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = (byte)((int)((uint)*pbVar5 + ((uint)*pbVar4 + (uint)*pbVar6 + 1 >> 1) + 1) >> 1)
          ;
        } while (pbVar8 != pbVar5);
      }
      iVar9 = iVar9 + 1;
      pbVar3 = pbVar3 + param_4;
      param_2 = param_2 + param_4;
      pbVar8 = pbVar8 + param_4;
    } while (param_6 != iVar9);
    return;
  }
  return;
}
