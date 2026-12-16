// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0037008c
// 地址：0x37008c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0037008c(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int local_38;

  iVar3 = param_6 * param_5;
  iVar6 = (8 - param_6) * (8 - param_5);
  iVar5 = param_5 * (8 - param_6);
  param_6 = param_6 * (8 - param_5);
  if (0 < param_4) {
    local_38 = 0;
    pbVar4 = param_2;
    do {
      param_2 = param_2 + param_3;
      local_38 = local_38 + 1;
      *param_1 = (byte)((int)((uint)*param_1 +
                              ((int)(iVar3 * (uint)param_2[1] +
                                     param_6 * (uint)*param_2 +
                                     iVar6 * (uint)*pbVar4 + iVar5 * (uint)pbVar4[1] + 0x1c) >> 6) +
                             1) >> 1);
      param_1[1] = (byte)((int)((uint)param_1[1] +
                                ((int)(iVar3 * (uint)param_2[2] +
                                       param_6 * (uint)param_2[1] +
                                       iVar6 * (uint)pbVar4[1] + iVar5 * (uint)pbVar4[2] + 0x1c) >>
                                6) + 1) >> 1);
      param_1[2] = (byte)((int)((uint)param_1[2] +
                                ((int)(iVar3 * (uint)param_2[3] +
                                       param_6 * (uint)param_2[2] +
                                       iVar6 * (uint)pbVar4[2] + iVar5 * (uint)pbVar4[3] + 0x1c) >>
                                6) + 1) >> 1);
      param_1[3] = (byte)((int)((uint)param_1[3] +
                                ((int)(iVar3 * (uint)param_2[4] +
                                       param_6 * (uint)param_2[3] +
                                       iVar6 * (uint)pbVar4[3] + iVar5 * (uint)pbVar4[4] + 0x1c) >>
                                6) + 1) >> 1);
      param_1[4] = (byte)((int)((uint)param_1[4] +
                                ((int)(iVar3 * (uint)param_2[5] +
                                       param_6 * (uint)param_2[4] +
                                       iVar6 * (uint)pbVar4[4] + iVar5 * (uint)pbVar4[5] + 0x1c) >>
                                6) + 1) >> 1);
      param_1[5] = (byte)((int)((uint)param_1[5] +
                                ((int)(iVar3 * (uint)param_2[6] +
                                       param_6 * (uint)param_2[5] +
                                       iVar6 * (uint)pbVar4[5] + iVar5 * (uint)pbVar4[6] + 0x1c) >>
                                6) + 1) >> 1);
      param_1[6] = (byte)((int)((uint)param_1[6] +
                                ((int)(iVar3 * (uint)param_2[7] +
                                       param_6 * (uint)param_2[6] +
                                       iVar6 * (uint)pbVar4[6] + iVar5 * (uint)pbVar4[7] + 0x1c) >>
                                6) + 1) >> 1);
      pbVar1 = pbVar4 + 8;
      pbVar2 = pbVar4 + 7;
      pbVar4 = pbVar4 + param_3;
      param_1[7] = (byte)((int)((uint)param_1[7] +
                                ((int)(iVar3 * (uint)param_2[8] +
                                       param_6 * (uint)param_2[7] +
                                       iVar6 * (uint)*pbVar2 + iVar5 * (uint)*pbVar1 + 0x1c) >> 6) +
                               1) >> 1);
      param_1 = param_1 + param_3;
    } while (param_4 != local_38);
  }
  return;
}
