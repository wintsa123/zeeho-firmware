// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aa0f8
// 地址：0xaa0f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aa0f8(byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = 8;
  do {
    iVar6 = iVar6 + -1;
    *param_1 = (byte)((int)((uint)*param_1 +
                            (uint)(byte)(&DAT_0045d888)
                                        [(int)((((short)(ushort)param_2[1] * 0x60 +
                                                 (uint)*param_2 * 0x2a + (uint)param_2[-1] * -7 +
                                                (uint)param_2[2] * -2) - (uint)param_2[3]) + 0x40)
                                         >> 7] + 1) >> 1);
    param_1[1] = (byte)((int)((uint)param_1[1] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[2] * 0x60 +
                                                   (uint)param_2[1] * 0x2a + (uint)*param_2 * -7 +
                                                  (uint)param_2[3] * -2) - (uint)param_2[4]) + 0x40)
                                           >> 7] + 1) >> 1);
    param_1[2] = (byte)((int)((uint)param_1[2] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[3] * 0x60 +
                                                   (uint)param_2[2] * 0x2a + (uint)param_2[1] * -7 +
                                                  (uint)param_2[4] * -2) - (uint)param_2[5]) + 0x40)
                                           >> 7] + 1) >> 1);
    param_1[3] = (byte)((int)((uint)param_1[3] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[4] * 0x60 +
                                                   (uint)param_2[3] * 0x2a + (uint)param_2[2] * -7 +
                                                  (uint)param_2[5] * -2) - (uint)param_2[6]) + 0x40)
                                           >> 7] + 1) >> 1);
    param_1[4] = (byte)((int)((uint)param_1[4] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[5] * 0x60 +
                                                   (uint)param_2[4] * 0x2a + (uint)param_2[3] * -7 +
                                                  (uint)param_2[6] * -2) - (uint)param_2[7]) + 0x40)
                                           >> 7] + 1) >> 1);
    param_1[5] = (byte)((int)((uint)param_1[5] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[6] * 0x60 +
                                                   (uint)param_2[5] * 0x2a + (uint)param_2[4] * -7 +
                                                  (uint)param_2[7] * -2) - (uint)param_2[8]) + 0x40)
                                           >> 7] + 1) >> 1);
    param_1[6] = (byte)((int)((uint)param_1[6] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[7] * 0x60 +
                                                   (uint)param_2[6] * 0x2a + (uint)param_2[5] * -7 +
                                                  (uint)param_2[8] * -2) - (uint)param_2[9]) + 0x40)
                                           >> 7] + 1) >> 1);
    pbVar1 = param_2 + 6;
    pbVar2 = param_2 + 7;
    pbVar5 = param_2 + 8;
    pbVar3 = param_2 + 9;
    pbVar4 = param_2 + 10;
    param_2 = param_2 + param_4;
    param_1[7] = (byte)((int)((uint)param_1[7] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)*pbVar5 * 0x60 +
                                                   (uint)*pbVar2 * 0x2a + (uint)*pbVar1 * -7 +
                                                  (uint)*pbVar3 * -2) - (uint)*pbVar4) + 0x40) >> 7]
                             + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (iVar6 != 0);
  return;
}
