// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002faec4
// 地址：0x2faec4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002faec4(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  iVar5 = 8;
  do {
    iVar5 = iVar5 + -1;
    *param_1 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(int)(param_6 * (uint)param_2[1] +
                                               (param_5 * (uint)*param_2 -
                                               ((uint)param_2[-1] + (uint)param_2[2])) + 8) >> 4] +
                            (uint)*param_1 + 1) >> 1);
    param_1[1] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[2] +
                                                 (param_5 * (uint)param_2[1] -
                                                 ((uint)*param_2 + (uint)param_2[3])) + 8) >> 4] +
                              (uint)param_1[1] + 1) >> 1);
    param_1[2] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[3] +
                                                 (param_5 * (uint)param_2[2] -
                                                 ((uint)param_2[1] + (uint)param_2[4])) + 8) >> 4] +
                              (uint)param_1[2] + 1) >> 1);
    param_1[3] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[4] +
                                                 (param_5 * (uint)param_2[3] -
                                                 ((uint)param_2[2] + (uint)param_2[5])) + 8) >> 4] +
                              (uint)param_1[3] + 1) >> 1);
    param_1[4] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[5] +
                                                 (param_5 * (uint)param_2[4] -
                                                 ((uint)param_2[3] + (uint)param_2[6])) + 8) >> 4] +
                              (uint)param_1[4] + 1) >> 1);
    param_1[5] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[6] +
                                                 (param_5 * (uint)param_2[5] -
                                                 ((uint)param_2[4] + (uint)param_2[7])) + 8) >> 4] +
                              (uint)param_1[5] + 1) >> 1);
    param_1[6] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)param_2[7] +
                                                 (param_5 * (uint)param_2[6] -
                                                 ((uint)param_2[5] + (uint)param_2[8])) + 8) >> 4] +
                              (uint)param_1[6] + 1) >> 1);
    pbVar4 = param_2 + 7;
    pbVar1 = param_2 + 9;
    pbVar2 = param_2 + 6;
    pbVar3 = param_2 + 8;
    param_2 = param_2 + param_4;
    param_1[7] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(param_6 * (uint)*pbVar3 +
                                                 (param_5 * (uint)*pbVar4 -
                                                 ((uint)*pbVar2 + (uint)*pbVar1)) + 8) >> 4] +
                              (uint)param_1[7] + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (iVar5 != 0);
  return;
}
