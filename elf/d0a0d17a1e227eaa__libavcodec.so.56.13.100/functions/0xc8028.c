// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c8028
// 地址：0xc8028
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c8028(byte *param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int local_2c;

  local_2c = param_4 + -1;
  pbVar9 = (byte *)*param_2;
  pbVar8 = (byte *)param_2[1];
  pbVar7 = (byte *)param_2[2];
  pbVar6 = (byte *)param_2[3];
  pbVar5 = (byte *)param_2[4];
  if (param_4 != 0) {
    do {
      local_2c = local_2c + -1;
      *param_1 = (byte)((int)((uint)*param_1 +
                              ((uint)*pbVar6 * (uint)pbVar5[3] +
                               (uint)*pbVar7 * (uint)pbVar5[2] +
                               (uint)*pbVar9 * (uint)*pbVar5 +
                               (int)(short)(ushort)*pbVar8 * (int)(short)(ushort)pbVar5[1] + 8 >> 4)
                             + 1) >> 1);
      param_1[1] = (byte)((int)((uint)param_1[1] +
                                ((uint)pbVar6[1] * (uint)pbVar5[3] +
                                 (uint)pbVar7[1] * (uint)pbVar5[2] +
                                 (uint)pbVar9[1] * (uint)*pbVar5 +
                                 (int)(short)(ushort)pbVar8[1] * (int)(short)(ushort)pbVar5[1] + 8
                                >> 4) + 1) >> 1);
      param_1[2] = (byte)((int)((uint)param_1[2] +
                                ((uint)pbVar6[2] * (uint)pbVar5[3] +
                                 (uint)pbVar7[2] * (uint)pbVar5[2] +
                                 (uint)pbVar9[2] * (uint)*pbVar5 +
                                 (int)(short)(ushort)pbVar8[2] * (int)(short)(ushort)pbVar5[1] + 8
                                >> 4) + 1) >> 1);
      param_1[3] = (byte)((int)((uint)param_1[3] +
                                ((uint)pbVar6[3] * (uint)pbVar5[3] +
                                 (uint)pbVar7[3] * (uint)pbVar5[2] +
                                 (uint)pbVar9[3] * (uint)*pbVar5 +
                                 (int)(short)(ushort)pbVar8[3] * (int)(short)(ushort)pbVar5[1] + 8
                                >> 4) + 1) >> 1);
      param_1[4] = (byte)((int)((uint)param_1[4] +
                                ((uint)pbVar6[4] * (uint)pbVar5[3] +
                                 (uint)pbVar7[4] * (uint)pbVar5[2] +
                                 (uint)pbVar9[4] * (uint)*pbVar5 +
                                 (int)(short)(ushort)pbVar8[4] * (int)(short)(ushort)pbVar5[1] + 8
                                >> 4) + 1) >> 1);
      param_1[5] = (byte)((int)((uint)param_1[5] +
                                ((uint)pbVar6[5] * (uint)pbVar5[3] +
                                 (uint)pbVar7[5] * (uint)pbVar5[2] +
                                 (uint)pbVar9[5] * (uint)*pbVar5 +
                                 (int)(short)(ushort)pbVar8[5] * (int)(short)(ushort)pbVar5[1] + 8
                                >> 4) + 1) >> 1);
      param_1[6] = (byte)((int)((uint)param_1[6] +
                                ((uint)pbVar6[6] * (uint)pbVar5[3] +
                                 (uint)pbVar7[6] * (uint)pbVar5[2] +
                                 (uint)pbVar9[6] * (uint)*pbVar5 +
                                 (int)(short)(ushort)pbVar8[6] * (int)(short)(ushort)pbVar5[1] + 8
                                >> 4) + 1) >> 1);
      pbVar1 = pbVar8 + 7;
      pbVar8 = pbVar8 + param_3;
      pbVar2 = pbVar9 + 7;
      pbVar9 = pbVar9 + param_3;
      pbVar3 = pbVar7 + 7;
      pbVar4 = pbVar6 + 7;
      pbVar7 = pbVar7 + param_3;
      pbVar6 = pbVar6 + param_3;
      param_1[7] = (byte)((int)((uint)param_1[7] +
                                ((uint)*pbVar4 * (uint)pbVar5[3] +
                                 (uint)*pbVar3 * (uint)pbVar5[2] +
                                 (uint)*pbVar2 * (uint)*pbVar5 +
                                 (int)(short)(ushort)*pbVar1 * (int)(short)(ushort)pbVar5[1] + 8 >>
                                4) + 1) >> 1);
      param_1 = param_1 + param_3;
    } while (local_2c != -1);
  }
  return;
}
