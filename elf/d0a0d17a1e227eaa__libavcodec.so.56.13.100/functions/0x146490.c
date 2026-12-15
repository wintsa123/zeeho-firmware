// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00146490
// 地址：0x146490
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00146490(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = param_6 * param_5;
  iVar7 = (8 - param_6) * (8 - param_5);
  iVar3 = param_5 * (8 - param_6);
  param_6 = param_6 * (8 - param_5);
  if (iVar5 == 0) {
    iVar3 = iVar3 + param_6;
    if (iVar3 == 0) {
      if (0 < param_4) {
        pbVar4 = param_1 + 1;
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          pbVar4[-1] = (byte)((int)((uint)pbVar4[-1] + ((int)(iVar7 * (uint)*param_2 + 0x20) >> 6) +
                                   1) >> 1);
          pbVar1 = param_2 + 1;
          pbVar4 = pbVar4 + param_3;
          param_2 = param_2 + param_3;
          param_1[1] = (byte)((int)((uint)param_1[1] + ((int)(iVar7 * (uint)*pbVar1 + 0x20) >> 6) +
                                   1) >> 1);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar3);
        return;
      }
    }
    else {
      iVar5 = param_3;
      if (param_6 == 0) {
        iVar5 = 1;
      }
      if (0 < param_4) {
        pbVar4 = param_1 + 1;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          pbVar4[-1] = (byte)((int)((uint)pbVar4[-1] +
                                    ((int)(iVar7 * (uint)*param_2 + iVar3 * (uint)param_2[iVar5] +
                                          0x20) >> 6) + 1) >> 1);
          pbVar1 = param_2 + iVar5 + 1;
          pbVar4 = pbVar4 + param_3;
          pbVar2 = param_2 + 1;
          param_2 = param_2 + param_3;
          param_1[1] = (byte)((int)((uint)param_1[1] +
                                    ((int)(iVar7 * (uint)*pbVar2 + iVar3 * (uint)*pbVar1 + 0x20) >>
                                    6) + 1) >> 1);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar6);
        return;
      }
    }
  }
  else if (0 < param_4) {
    iVar6 = 0;
    pbVar4 = param_2;
    do {
      param_2 = param_2 + param_3;
      iVar6 = iVar6 + 1;
      *param_1 = (byte)((int)((uint)*param_1 +
                              ((int)(iVar5 * (uint)param_2[1] +
                                     param_6 * (uint)*param_2 +
                                     iVar7 * (uint)*pbVar4 + iVar3 * (uint)pbVar4[1] + 0x20) >> 6) +
                             1) >> 1);
      pbVar1 = pbVar4 + 2;
      pbVar2 = pbVar4 + 1;
      pbVar4 = pbVar4 + param_3;
      param_1[1] = (byte)((int)((uint)param_1[1] +
                                ((int)(iVar5 * (uint)param_2[2] +
                                       param_6 * (uint)param_2[1] +
                                       iVar7 * (uint)*pbVar2 + iVar3 * (uint)*pbVar1 + 0x20) >> 6) +
                               1) >> 1);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar6);
  }
  return;
}
