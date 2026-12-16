// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003ca9b4
// 地址：0x3ca9b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003ca9b4(byte *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;

  do {
    param_5 = param_5 + -1;
    *param_1 = (byte)((int)((uint)*param_3 +
                            ((int)(param_6 * ((uint)param_3[1] - (uint)*param_3) + 8) >> 4) +
                            (uint)*param_1 + 1) >> 1);
    param_1[1] = (byte)((int)((uint)param_1[1] +
                              (uint)param_3[1] +
                              ((int)(param_6 * ((uint)param_3[2] - (uint)param_3[1]) + 8) >> 4) + 1)
                       >> 1);
    param_1[2] = (byte)((int)((uint)param_1[2] +
                              (uint)param_3[2] +
                              ((int)(param_6 * ((uint)param_3[3] - (uint)param_3[2]) + 8) >> 4) + 1)
                       >> 1);
    param_1[3] = (byte)((int)((uint)param_1[3] +
                              (uint)param_3[3] +
                              ((int)(param_6 * ((uint)param_3[4] - (uint)param_3[3]) + 8) >> 4) + 1)
                       >> 1);
    param_1[4] = (byte)((int)((uint)param_1[4] +
                              (uint)param_3[4] +
                              ((int)(param_6 * ((uint)param_3[5] - (uint)param_3[4]) + 8) >> 4) + 1)
                       >> 1);
    param_1[5] = (byte)((int)((uint)param_1[5] +
                              (uint)param_3[5] +
                              ((int)(param_6 * ((uint)param_3[6] - (uint)param_3[5]) + 8) >> 4) + 1)
                       >> 1);
    param_1[6] = (byte)((int)((uint)param_1[6] +
                              (uint)param_3[6] +
                              ((int)(param_6 * ((uint)param_3[7] - (uint)param_3[6]) + 8) >> 4) + 1)
                       >> 1);
    param_1[7] = (byte)((int)((uint)param_1[7] +
                              (uint)param_3[7] +
                              ((int)(param_6 * ((uint)param_3[8] - (uint)param_3[7]) + 8) >> 4) + 1)
                       >> 1);
    param_1[8] = (byte)((int)((uint)param_3[8] +
                              ((int)(param_6 * ((uint)param_3[9] - (uint)param_3[8]) + 8) >> 4) +
                              (uint)param_1[8] + 1) >> 1);
    param_1[9] = (byte)((int)((uint)param_1[9] +
                              (uint)param_3[9] +
                              ((int)(param_6 * ((uint)param_3[10] - (uint)param_3[9]) + 8) >> 4) + 1
                             ) >> 1);
    param_1[10] = (byte)((int)((uint)param_1[10] +
                               (uint)param_3[10] +
                               ((int)(param_6 * ((uint)param_3[0xb] - (uint)param_3[10]) + 8) >> 4)
                              + 1) >> 1);
    param_1[0xb] = (byte)((int)((uint)param_1[0xb] +
                                (uint)param_3[0xb] +
                                ((int)(param_6 * ((uint)param_3[0xc] - (uint)param_3[0xb]) + 8) >> 4
                                ) + 1) >> 1);
    param_1[0xc] = (byte)((int)((uint)param_1[0xc] +
                                (uint)param_3[0xc] +
                                ((int)(param_6 * ((uint)param_3[0xd] - (uint)param_3[0xc]) + 8) >> 4
                                ) + 1) >> 1);
    param_1[0xd] = (byte)((int)((uint)param_1[0xd] +
                                (uint)param_3[0xd] +
                                ((int)(param_6 * ((uint)param_3[0xe] - (uint)param_3[0xd]) + 8) >> 4
                                ) + 1) >> 1);
    param_1[0xe] = (byte)((int)((uint)param_1[0xe] +
                                (uint)param_3[0xe] +
                                ((int)(param_6 * ((uint)param_3[0xf] - (uint)param_3[0xe]) + 8) >> 4
                                ) + 1) >> 1);
    pbVar1 = param_3 + 0xf;
    pbVar2 = param_3 + 0x10;
    param_3 = param_3 + param_4;
    param_1[0xf] = (byte)((int)((uint)param_1[0xf] +
                                (uint)*pbVar1 +
                                ((int)(param_6 * ((uint)*pbVar2 - (uint)*pbVar1) + 8) >> 4) + 1) >>
                         1);
    param_1 = param_1 + param_2;
  } while (param_5 != 0);
  return;
}
