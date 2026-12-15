// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_000a2564
// 地址：0xa2564
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a2564(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar3 = (byte *)(param_2 + 1);
  pbVar4 = (byte *)(param_3 + 1);
  do {
    pbVar1 = pbVar4 + 1;
    pbVar2 = pbVar3 + 1;
    *param_1 = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar4 + (uint)pbVar4[2] + 2)
                            >> 2) + ((short)(ushort)*pbVar2 * 2 + (uint)*pbVar3 + (uint)pbVar3[2] +
                                     2 >> 2)) >> 1);
    param_1[1] = (char)((int)(((int)((short)(ushort)pbVar4[2] * 2 + (uint)*pbVar1 + (uint)pbVar4[3]
                                    + 2) >> 2) +
                             ((short)(ushort)pbVar3[2] * 2 + (uint)*pbVar2 + (uint)pbVar3[3] + 2 >>
                             2)) >> 1);
    param_1[2] = (char)((int)(((int)((short)(ushort)pbVar4[3] * 2 + (uint)pbVar4[2] +
                                     (uint)pbVar4[4] + 2) >> 2) +
                             ((short)(ushort)pbVar3[3] * 2 + (uint)pbVar3[2] + (uint)pbVar3[4] + 2
                             >> 2)) >> 1);
    param_1[3] = (char)((int)(((int)((short)(ushort)pbVar4[4] * 2 + (uint)pbVar4[3] +
                                     (uint)pbVar4[5] + 2) >> 2) +
                             ((short)(ushort)pbVar3[4] * 2 + (uint)pbVar3[3] + (uint)pbVar3[5] + 2
                             >> 2)) >> 1);
    param_1[4] = (char)((int)(((int)((short)(ushort)pbVar4[5] * 2 + (uint)pbVar4[4] +
                                     (uint)pbVar4[6] + 2) >> 2) +
                             ((short)(ushort)pbVar3[5] * 2 + (uint)pbVar3[4] + (uint)pbVar3[6] + 2
                             >> 2)) >> 1);
    param_1[5] = (char)((int)(((int)((short)(ushort)pbVar4[6] * 2 + (uint)pbVar4[5] +
                                     (uint)pbVar4[7] + 2) >> 2) +
                             ((short)(ushort)pbVar3[6] * 2 + (uint)pbVar3[5] + (uint)pbVar3[7] + 2
                             >> 2)) >> 1);
    param_1[6] = (char)((int)(((int)((short)(ushort)pbVar4[7] * 2 + (uint)pbVar4[6] +
                                     (uint)pbVar4[8] + 2) >> 2) +
                             ((short)(ushort)pbVar3[7] * 2 + (uint)pbVar3[6] + (uint)pbVar3[8] + 2
                             >> 2)) >> 1);
    param_1[7] = (char)((int)(((int)((short)(ushort)pbVar4[8] * 2 + (uint)pbVar4[7] +
                                     (uint)pbVar4[9] + 2) >> 2) +
                             ((short)(ushort)pbVar3[8] * 2 + (uint)pbVar3[7] + (uint)pbVar3[9] + 2
                             >> 2)) >> 1);
    param_1 = param_1 + param_4;
    pbVar3 = pbVar2;
    pbVar4 = pbVar1;
  } while ((byte *)(param_2 + 9) != pbVar2);
  return;
}
