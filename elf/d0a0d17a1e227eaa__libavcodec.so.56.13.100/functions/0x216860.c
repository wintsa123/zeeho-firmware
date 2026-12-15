// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_00216860
// 地址：0x216860
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00216860(undefined1 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;

  if (0 < param_6) {
    uVar1 = param_5 - 4;
    iVar2 = (uVar1 >> 2) + 1;
    iVar8 = iVar2 * 8;
    do {
      pbVar9 = param_3 + param_4;
      if (param_5 < 4) {
        pbVar4 = param_3;
        puVar5 = param_1;
        iVar7 = param_5;
      }
      else {
        pbVar3 = param_3 + param_4 + 8;
        puVar5 = param_1 + 4;
        pbVar4 = param_3;
        do {
          puVar6 = puVar5 + 4;
          puVar5[-4] = (char)((int)((uint)*pbVar4 + (uint)pbVar4[1] + (uint)pbVar3[-8] +
                                    (uint)pbVar3[-7] + 2) >> 2);
          puVar5[-3] = (char)((int)((uint)pbVar4[2] + (uint)pbVar4[3] + (uint)pbVar3[-6] +
                                    (uint)pbVar3[-5] + 2) >> 2);
          puVar5[-2] = (char)((int)((uint)pbVar4[4] + (uint)pbVar4[5] + (uint)pbVar3[-4] +
                                    (uint)pbVar3[-3] + 2) >> 2);
          puVar5[-1] = (char)((int)((uint)pbVar4[6] + (uint)pbVar4[7] + (uint)pbVar3[-2] +
                                    (uint)pbVar3[-1] + 2) >> 2);
          pbVar3 = pbVar3 + 8;
          puVar5 = puVar6;
          pbVar4 = pbVar4 + 8;
        } while (puVar6 != param_1 + (uVar1 & 0xfffffffc) + 8);
        pbVar9 = pbVar9 + iVar8;
        pbVar4 = param_3 + iVar8;
        puVar5 = param_1 + iVar2 * 4;
        iVar7 = uVar1 + (uVar1 >> 2) * -4;
      }
      if (((0 < iVar7) &&
          (*puVar5 = (char)((int)((uint)*pbVar4 + (uint)pbVar4[1] + (uint)*pbVar9 + (uint)pbVar9[1]
                                 + 2) >> 2), iVar7 != 1)) &&
         (puVar5[1] = (char)((int)((uint)pbVar4[2] + (uint)pbVar4[3] + (uint)pbVar9[2] +
                                   (uint)pbVar9[3] + 2) >> 2), iVar7 != 2)) {
        puVar5[2] = (char)((int)((uint)pbVar4[5] + (uint)pbVar4[4] + (uint)pbVar9[4] +
                                 (uint)pbVar9[5] + 2) >> 2);
      }
      param_6 = param_6 + -1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4 * 2;
    } while (param_6 != 0);
  }
  return;
}
