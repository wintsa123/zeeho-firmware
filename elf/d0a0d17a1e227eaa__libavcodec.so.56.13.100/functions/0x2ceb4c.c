// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ceb4c
// 地址：0x2ceb4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002ceb4c(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = 0x10;
  do {
    iVar6 = iVar6 + -1;
    *param_1 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(int)((((uint)*param_2 * 0xe + (uint)param_2[1] * 0x17 +
                                                 (uint)param_2[2] * -7 + (uint)param_2[3] * 3) -
                                               (uint)param_2[4]) + 0x10) >> 5] + (uint)*param_1 + 1)
                     >> 1);
    param_1[1] = (byte)((int)((uint)param_1[1] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((uint)param_2[4] * 3 + (uint)*param_2 * -3 +
                                                  (uint)param_2[2] * 0x14 + (uint)param_2[1] * 0x13
                                                  + (uint)param_2[3] * -6) - (uint)param_2[5]) +
                                                0x10) >> 5] + 1) >> 1);
    param_1[2] = (byte)((int)((uint)param_1[2] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[5] + (uint)*param_2) * 3 +
                                                  ((uint)param_2[2] + (uint)param_2[3]) * 0x14 +
                                                  ((uint)param_2[1] + (uint)param_2[4]) * -6) -
                                                 ((uint)*param_2 + (uint)param_2[6])) + 0x10) >> 5]
                             + 1) >> 1);
    param_1[3] = (byte)((int)((uint)param_1[3] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[3] + (uint)param_2[4]) * 0x14 +
                                                   ((uint)param_2[2] + (uint)param_2[5]) * -6 +
                                                  ((uint)param_2[1] + (uint)param_2[6]) * 3) -
                                                 ((uint)*param_2 + (uint)param_2[7])) + 0x10) >> 5]
                             + 1) >> 1);
    param_1[4] = (byte)((int)((uint)param_1[4] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[2] + (uint)param_2[7]) * 3 +
                                                  ((uint)param_2[4] + (uint)param_2[5]) * 0x14 +
                                                  ((uint)param_2[3] + (uint)param_2[6]) * -6) -
                                                 ((uint)param_2[1] + (uint)param_2[8])) + 0x10) >> 5
                                          ] + 1) >> 1);
    param_1[5] = (byte)((int)((uint)param_1[5] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[5] + (uint)param_2[6]) * 0x14 +
                                                   ((uint)param_2[4] + (uint)param_2[7]) * -6 +
                                                  ((uint)param_2[3] + (uint)param_2[8]) * 3) -
                                                 ((uint)param_2[2] + (uint)param_2[9])) + 0x10) >> 5
                                          ] + 1) >> 1);
    param_1[6] = (byte)((int)((uint)param_1[6] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[6] + (uint)param_2[7]) * 0x14 +
                                                   ((uint)param_2[5] + (uint)param_2[8]) * -6 +
                                                  ((uint)param_2[4] + (uint)param_2[9]) * 3) -
                                                 ((uint)param_2[3] + (uint)param_2[10])) + 0x10) >>
                                           5] + 1) >> 1);
    param_1[7] = (byte)((int)((uint)param_1[7] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[5] + (uint)param_2[10]) * 3 +
                                                  ((uint)param_2[7] + (uint)param_2[8]) * 0x14 +
                                                  ((uint)param_2[6] + (uint)param_2[9]) * -6) -
                                                 ((uint)param_2[4] + (uint)param_2[0xb])) + 0x10) >>
                                           5] + 1) >> 1);
    param_1[8] = (byte)((int)((uint)param_1[8] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[8] + (uint)param_2[9]) * 0x14 +
                                                   ((uint)param_2[7] + (uint)param_2[10]) * -6 +
                                                  ((uint)param_2[6] + (uint)param_2[0xb]) * 3) -
                                                 ((uint)param_2[5] + (uint)param_2[0xc])) + 0x10) >>
                                           5] + 1) >> 1);
    param_1[9] = (byte)((int)((uint)param_1[9] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((((uint)param_2[7] + (uint)param_2[0xc]) * 3 +
                                                  ((uint)param_2[10] + (uint)param_2[9]) * 0x14 +
                                                  ((uint)param_2[8] + (uint)param_2[0xb]) * -6) -
                                                 ((uint)param_2[6] + (uint)param_2[0xd])) + 0x10) >>
                                           5] + 1) >> 1);
    param_1[10] = (byte)((int)((uint)param_1[10] +
                               (uint)(byte)(&DAT_0045d888)
                                           [(int)(((((uint)param_2[8] + (uint)param_2[0xd]) * 3 +
                                                   ((uint)param_2[10] + (uint)param_2[0xb]) * 0x14 +
                                                   ((uint)param_2[9] + (uint)param_2[0xc]) * -6) -
                                                  ((uint)param_2[7] + (uint)param_2[0xe])) + 0x10)
                                            >> 5] + 1) >> 1);
    param_1[0xb] = (byte)((int)((uint)param_1[0xb] +
                                (uint)(byte)(&DAT_0045d888)
                                            [(int)(((((uint)param_2[0xb] + (uint)param_2[0xc]) *
                                                     0x14 + ((uint)param_2[10] + (uint)param_2[0xd])
                                                            * -6 +
                                                    ((uint)param_2[9] + (uint)param_2[0xe]) * 3) -
                                                   ((uint)param_2[8] + (uint)param_2[0xf])) + 0x10)
                                             >> 5] + 1) >> 1);
    param_1[0xc] = (byte)((int)((uint)param_1[0xc] +
                                (uint)(byte)(&DAT_0045d888)
                                            [(int)(((((uint)param_2[10] + (uint)param_2[0xf]) * 3 +
                                                    ((uint)param_2[0xd] + (uint)param_2[0xc]) * 0x14
                                                    + ((uint)param_2[0xb] + (uint)param_2[0xe]) * -6
                                                    ) - ((uint)param_2[9] + (uint)param_2[0x10])) +
                                                  0x10) >> 5] + 1) >> 1);
    param_1[0xd] = (byte)((int)((uint)param_1[0xd] +
                                (uint)(byte)(&DAT_0045d888)
                                            [(int)((((uint)param_2[0xb] * 3 +
                                                     (uint)param_2[0x10] * 2 +
                                                    ((uint)param_2[0xd] + (uint)param_2[0xe]) * 0x14
                                                    + ((uint)param_2[0xc] + (uint)param_2[0xf]) * -6
                                                    ) - (uint)param_2[10]) + 0x10) >> 5] + 1) >> 1);
    param_1[0xe] = (byte)((int)((uint)param_1[0xe] +
                                (uint)(byte)(&DAT_0045d888)
                                            [(int)((((uint)param_2[0xc] * 3 +
                                                     (uint)param_2[0x10] * -3 +
                                                    (uint)param_2[0xe] * 0x14 +
                                                    (uint)param_2[0xf] * 0x13 +
                                                    (uint)param_2[0xd] * -6) - (uint)param_2[0xb]) +
                                                  0x10) >> 5] + 1) >> 1);
    pbVar1 = param_2 + 0xe;
    pbVar5 = param_2 + 0x10;
    pbVar2 = param_2 + 0xf;
    pbVar3 = param_2 + 0xd;
    pbVar4 = param_2 + 0xc;
    param_2 = param_2 + param_3;
    param_1[0xf] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                            [(int)((((uint)*pbVar3 * 3 + (uint)*pbVar2 * 0x17 +
                                                    (uint)*pbVar5 * 0xe + (uint)*pbVar1 * -7) -
                                                   (uint)*pbVar4) + 0x10) >> 5] + (uint)param_1[0xf]
                               + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (iVar6 != 0);
  return;
}
