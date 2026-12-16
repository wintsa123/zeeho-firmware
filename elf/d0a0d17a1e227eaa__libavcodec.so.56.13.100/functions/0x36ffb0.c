// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036ffb0
// 地址：0x36ffb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036ffb0(undefined1 *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = (8 - param_6) * (8 - param_5);
  iVar6 = param_6 * (8 - param_5);
  iVar4 = param_5 * (8 - param_6);
  param_6 = param_6 * param_5;
  if (0 < param_4) {
    iVar5 = 0;
    pbVar3 = param_2;
    do {
      param_2 = param_2 + param_3;
      iVar5 = iVar5 + 1;
      *param_1 = (char)((int)(param_6 * (uint)param_2[1] +
                              iVar6 * (uint)*param_2 +
                              iVar7 * (uint)*pbVar3 + iVar4 * (uint)pbVar3[1] + 0x1c) >> 6);
      param_1[1] = (char)((int)(param_6 * (uint)param_2[2] +
                                iVar6 * (uint)param_2[1] +
                                iVar7 * (uint)pbVar3[1] + iVar4 * (uint)pbVar3[2] + 0x1c) >> 6);
      param_1[2] = (char)((int)(param_6 * (uint)param_2[3] +
                                iVar6 * (uint)param_2[2] +
                                iVar7 * (uint)pbVar3[2] + iVar4 * (uint)pbVar3[3] + 0x1c) >> 6);
      pbVar1 = pbVar3 + 4;
      pbVar2 = pbVar3 + 3;
      pbVar3 = pbVar3 + param_3;
      param_1[3] = (char)((int)(param_6 * (uint)param_2[4] +
                                iVar6 * (uint)param_2[3] +
                                iVar7 * (uint)*pbVar2 + iVar4 * (uint)*pbVar1 + 0x1c) >> 6);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar5);
  }
  return;
}
