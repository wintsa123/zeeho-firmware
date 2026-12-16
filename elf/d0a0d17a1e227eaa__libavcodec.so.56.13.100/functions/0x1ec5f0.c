// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_001ec5f0
// 地址：0x1ec5f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ec5f0(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar3 = (byte *)(param_3 + -1);
  do {
    pbVar4 = pbVar3 + 1;
    iVar2 = (7 - (int)pbVar4) + param_3;
    pbVar1 = pbVar3 + (2 - param_3);
    *param_1 = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                            iVar2 * (uint)*param_2 + (short)(ushort)pbVar3[1] * 7 + (uint)param_2[8]
                           + 8) >> 4);
    param_1[1] = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                              iVar2 * (uint)param_2[1] +
                              (short)(ushort)*pbVar4 * 6 + (uint)param_2[8] * 2 + 8) >> 4);
    param_1[2] = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                              iVar2 * (uint)param_2[2] +
                              (short)(ushort)*pbVar4 * 5 + (uint)param_2[8] * 3 + 8) >> 4);
    param_1[3] = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                              iVar2 * (uint)param_2[3] + ((uint)*pbVar4 + (uint)param_2[8]) * 4 + 8)
                       >> 4);
    param_1[4] = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                              iVar2 * (uint)param_2[4] +
                              (short)(ushort)*pbVar4 * 3 + (uint)param_2[8] * 5 + 8) >> 4);
    param_1[5] = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                              iVar2 * (uint)param_2[5] +
                              (short)(ushort)*pbVar4 * 2 + (uint)param_2[8] * 6 + 8) >> 4);
    param_1[6] = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                              iVar2 * (uint)param_2[6] +
                              (short)(ushort)param_2[8] * 7 + (uint)*pbVar4 + 8) >> 4);
    param_1[7] = (char)((int)((int)pbVar1 * (uint)*(byte *)(param_3 + 8) +
                              (short)(ushort)param_2[8] * 8 + iVar2 * (uint)param_2[7] + 8) >> 4);
    param_1 = param_1 + param_4;
    pbVar3 = pbVar4;
  } while ((byte *)(param_3 + 7) != pbVar4);
  return;
}
