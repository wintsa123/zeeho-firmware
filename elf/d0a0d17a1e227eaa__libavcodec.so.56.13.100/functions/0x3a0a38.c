// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a0a38
// 地址：0x3a0a38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a0a38(undefined1 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  if (0 < param_5) {
    iVar3 = 8 - param_6;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      *param_1 = (char)((int)(iVar3 * (uint)*param_3 + param_6 * (uint)param_3[1] + 4) >> 3);
      param_1[1] = (char)((int)(iVar3 * (uint)param_3[1] + param_6 * (uint)param_3[2] + 4) >> 3);
      param_1[2] = (char)((int)(iVar3 * (uint)param_3[2] + param_6 * (uint)param_3[3] + 4) >> 3);
      param_1[3] = (char)((int)(iVar3 * (uint)param_3[3] + param_6 * (uint)param_3[4] + 4) >> 3);
      param_1[4] = (char)((int)(iVar3 * (uint)param_3[4] + param_6 * (uint)param_3[5] + 4) >> 3);
      param_1[5] = (char)((int)(iVar3 * (uint)param_3[5] + param_6 * (uint)param_3[6] + 4) >> 3);
      param_1[6] = (char)((int)(iVar3 * (uint)param_3[6] + param_6 * (uint)param_3[7] + 4) >> 3);
      pbVar1 = param_3 + 8;
      pbVar2 = param_3 + 7;
      param_3 = param_3 + param_4;
      param_1[7] = (char)((int)(iVar3 * (uint)*pbVar2 + param_6 * (uint)*pbVar1 + 4) >> 3);
      param_1 = param_1 + param_2;
    } while (param_5 != iVar4);
  }
  return;
}
