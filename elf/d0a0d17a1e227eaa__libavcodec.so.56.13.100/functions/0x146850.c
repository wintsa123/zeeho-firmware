// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00146850
// 地址：0x146850
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00146850(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_6 * param_5;
  iVar4 = (8 - param_6) * (8 - param_5);
  iVar5 = param_5 * (8 - param_6);
  param_6 = param_6 * (8 - param_5);
  if (iVar6 == 0) {
    iVar5 = iVar5 + param_6;
    if (iVar5 == 0) {
      if (0 < param_4) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          *param_1 = (byte)((int)((uint)*param_1 + ((int)(iVar4 * (uint)*param_2 + 0x20) >> 6) + 1)
                           >> 1);
          param_1[1] = (byte)((int)((uint)param_1[1] + ((int)(iVar4 * (uint)param_2[1] + 0x20) >> 6)
                                   + 1) >> 1);
          param_1[2] = (byte)((int)((uint)param_1[2] + ((int)(iVar4 * (uint)param_2[2] + 0x20) >> 6)
                                   + 1) >> 1);
          param_1[3] = (byte)((int)((uint)param_1[3] + ((int)(iVar4 * (uint)param_2[3] + 0x20) >> 6)
                                   + 1) >> 1);
          param_1[4] = (byte)((int)((uint)param_1[4] + ((int)(iVar4 * (uint)param_2[4] + 0x20) >> 6)
                                   + 1) >> 1);
          param_1[5] = (byte)((int)((uint)param_1[5] + ((int)(iVar4 * (uint)param_2[5] + 0x20) >> 6)
                                   + 1) >> 1);
          param_1[6] = (byte)((int)((uint)param_1[6] + ((int)(iVar4 * (uint)param_2[6] + 0x20) >> 6)
                                   + 1) >> 1);
          pbVar3 = param_2 + 7;
          param_2 = param_2 + param_3;
          param_1[7] = (byte)((int)((uint)param_1[7] + ((int)(iVar4 * (uint)*pbVar3 + 0x20) >> 6) +
                                   1) >> 1);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar5);
        return;
      }
    }
    else {
      iVar6 = param_3;
      if (param_6 == 0) {
        iVar6 = 1;
      }
      if (0 < param_4) {
        pbVar3 = param_2 + iVar6;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          *param_1 = (byte)((int)((uint)*param_1 +
                                  ((int)(iVar4 * (uint)*param_2 + iVar5 * (uint)*pbVar3 + 0x20) >> 6
                                  ) + 1) >> 1);
          param_1[1] = (byte)((int)((uint)param_1[1] +
                                    ((int)(iVar4 * (uint)param_2[1] + iVar5 * (uint)pbVar3[1] + 0x20
                                          ) >> 6) + 1) >> 1);
          param_1[2] = (byte)((int)((uint)param_1[2] +
                                    ((int)(iVar4 * (uint)param_2[2] + iVar5 * (uint)pbVar3[2] + 0x20
                                          ) >> 6) + 1) >> 1);
          param_1[3] = (byte)((int)((uint)param_1[3] +
                                    ((int)(iVar4 * (uint)param_2[3] + iVar5 * (uint)pbVar3[3] + 0x20
                                          ) >> 6) + 1) >> 1);
          param_1[4] = (byte)((int)((uint)param_1[4] +
                                    ((int)(iVar4 * (uint)param_2[4] + iVar5 * (uint)pbVar3[4] + 0x20
                                          ) >> 6) + 1) >> 1);
          param_1[5] = (byte)((int)((uint)param_1[5] +
                                    ((int)(iVar4 * (uint)param_2[5] + iVar5 * (uint)pbVar3[5] + 0x20
                                          ) >> 6) + 1) >> 1);
          param_1[6] = (byte)((int)((uint)param_1[6] +
                                    ((int)(iVar4 * (uint)param_2[6] + iVar5 * (uint)pbVar3[6] + 0x20
                                          ) >> 6) + 1) >> 1);
          pbVar1 = pbVar3 + 7;
          pbVar3 = pbVar3 + param_3;
          pbVar2 = param_2 + 7;
          param_2 = param_2 + param_3;
          param_1[7] = (byte)((int)((uint)param_1[7] +
                                    ((int)(iVar4 * (uint)*pbVar2 + iVar5 * (uint)*pbVar1 + 0x20) >>
                                    6) + 1) >> 1);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar6);
        return;
      }
    }
  }
  else if (0 < param_4) {
    iVar7 = 0;
    pbVar3 = param_2;
    do {
      iVar7 = iVar7 + 1;
      param_2 = param_2 + param_3;
      *param_1 = (byte)((int)((uint)*param_1 +
                              ((int)(iVar6 * (uint)param_2[1] +
                                     param_6 * (uint)*param_2 +
                                     iVar4 * (uint)*pbVar3 + iVar5 * (uint)pbVar3[1] + 0x20) >> 6) +
                             1) >> 1);
      param_1[1] = (byte)((int)((uint)param_1[1] +
                                ((int)(iVar6 * (uint)param_2[2] +
                                       param_6 * (uint)param_2[1] +
                                       iVar4 * (uint)pbVar3[1] + iVar5 * (uint)pbVar3[2] + 0x20) >>
                                6) + 1) >> 1);
      param_1[2] = (byte)((int)((uint)param_1[2] +
                                ((int)(iVar6 * (uint)param_2[3] +
                                       param_6 * (uint)param_2[2] +
                                       iVar4 * (uint)pbVar3[2] + iVar5 * (uint)pbVar3[3] + 0x20) >>
                                6) + 1) >> 1);
      param_1[3] = (byte)((int)((uint)param_1[3] +
                                ((int)(iVar6 * (uint)param_2[4] +
                                       param_6 * (uint)param_2[3] +
                                       iVar4 * (uint)pbVar3[3] + iVar5 * (uint)pbVar3[4] + 0x20) >>
                                6) + 1) >> 1);
      param_1[4] = (byte)((int)((uint)param_1[4] +
                                ((int)(iVar6 * (uint)param_2[5] +
                                       param_6 * (uint)param_2[4] +
                                       iVar4 * (uint)pbVar3[4] + iVar5 * (uint)pbVar3[5] + 0x20) >>
                                6) + 1) >> 1);
      param_1[5] = (byte)((int)((uint)param_1[5] +
                                ((int)(iVar6 * (uint)param_2[6] +
                                       param_6 * (uint)param_2[5] +
                                       iVar4 * (uint)pbVar3[5] + iVar5 * (uint)pbVar3[6] + 0x20) >>
                                6) + 1) >> 1);
      param_1[6] = (byte)((int)((uint)param_1[6] +
                                ((int)(iVar6 * (uint)param_2[7] +
                                       param_6 * (uint)param_2[6] +
                                       iVar4 * (uint)pbVar3[6] + iVar5 * (uint)pbVar3[7] + 0x20) >>
                                6) + 1) >> 1);
      pbVar1 = pbVar3 + 8;
      pbVar2 = pbVar3 + 7;
      pbVar3 = pbVar3 + param_3;
      param_1[7] = (byte)((int)((uint)param_1[7] +
                                ((int)(iVar6 * (uint)param_2[8] +
                                       param_6 * (uint)param_2[7] +
                                       iVar4 * (uint)*pbVar2 + iVar5 * (uint)*pbVar1 + 0x20) >> 6) +
                               1) >> 1);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar7);
  }
  return;
}
