// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_00305be0
// 地址：0x305be0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00305be0(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  iVar7 = 8;
  do {
    iVar7 = iVar7 + -1;
    *param_1 = (byte)((int)((uint)*param_1 +
                            (uint)(byte)(&DAT_0045d888)
                                        [(int)(param_6 * (uint)param_2[1] +
                                               param_5 * (uint)*param_2 +
                                               ((uint)param_2[-1] + (uint)param_2[2]) * -5 +
                                               (uint)param_2[-2] + (uint)param_2[3] + 0x20) >> 6] +
                           1) >> 1);
    param_1[1] = (byte)((int)((uint)param_1[1] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[2] +
                                                 param_5 * (uint)param_2[1] +
                                                 ((uint)param_2[3] + (uint)*param_2) * -5 +
                                                 (uint)param_2[-1] + (uint)param_2[4] + 0x20) >> 6]
                             + 1) >> 1);
    param_1[2] = (byte)((int)((uint)param_1[2] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[3] +
                                                 param_5 * (uint)param_2[2] +
                                                 ((uint)param_2[1] + (uint)param_2[4]) * -5 +
                                                 (uint)*param_2 + (uint)param_2[5] + 0x20) >> 6] + 1
                             ) >> 1);
    param_1[3] = (byte)((int)((uint)param_1[3] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[4] +
                                                 param_5 * (uint)param_2[3] +
                                                 ((uint)param_2[2] + (uint)param_2[5]) * -5 +
                                                 (uint)param_2[1] + (uint)param_2[6] + 0x20) >> 6] +
                             1) >> 1);
    param_1[4] = (byte)((int)((uint)param_1[4] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[5] +
                                                 param_5 * (uint)param_2[4] +
                                                 ((uint)param_2[6] + (uint)param_2[3]) * -5 +
                                                 (uint)param_2[7] + (uint)param_2[2] + 0x20) >> 6] +
                             1) >> 1);
    param_1[5] = (byte)((int)((uint)param_1[5] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[6] +
                                                 param_5 * (uint)param_2[5] +
                                                 ((uint)param_2[7] + (uint)param_2[4]) * -5 +
                                                 (uint)param_2[3] + (uint)param_2[8] + 0x20) >> 6] +
                             1) >> 1);
    param_1[6] = (byte)((int)((uint)param_1[6] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[7] +
                                                 param_5 * (uint)param_2[6] +
                                                 ((uint)param_2[5] + (uint)param_2[8]) * -5 +
                                                 (uint)param_2[4] + (uint)param_2[9] + 0x20) >> 6] +
                             1) >> 1);
    pbVar4 = param_2 + 6;
    pbVar5 = param_2 + 9;
    pbVar1 = param_2 + 10;
    pbVar2 = param_2 + 5;
    pbVar3 = param_2 + 7;
    pbVar6 = param_2 + 8;
    param_2 = param_2 + param_4;
    param_1[7] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)*pbVar6 +
                                                 param_5 * (uint)*pbVar3 +
                                                 ((uint)*pbVar5 + (uint)*pbVar4) * -5 +
                                                 (uint)*pbVar2 + (uint)*pbVar1 + 0x20) >> 6] +
                              (uint)param_1[7] + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (iVar7 != 0);
  return;
}
