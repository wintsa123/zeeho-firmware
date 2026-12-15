// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888、DAT_005827ab，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0039c294
// 地址：0x39c294
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039c294(undefined1 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  iVar5 = (param_6 + -1) * 6;
  if (0 < param_5) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      *param_1 = (&DAT_0045d888)
                 [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)param_3[1] +
                         ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                          (int)(short)(ushort)*param_3 -
                         (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)param_3[-1])) -
                        (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)param_3[2]) + 0x40) >> 7];
      param_1[1] = (&DAT_0045d888)
                   [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)param_3[2] +
                           ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                            (int)(short)(ushort)param_3[1] -
                           (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)*param_3)) -
                          (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)param_3[3]) + 0x40) >> 7];
      param_1[2] = (&DAT_0045d888)
                   [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)param_3[3] +
                           ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                            (int)(short)(ushort)param_3[2] -
                           (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)param_3[1])) -
                          (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)param_3[4]) + 0x40) >> 7];
      param_1[3] = (&DAT_0045d888)
                   [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)param_3[4] +
                           ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                            (int)(short)(ushort)param_3[3] -
                           (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)param_3[2])) -
                          (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)param_3[5]) + 0x40) >> 7];
      param_1[4] = (&DAT_0045d888)
                   [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)param_3[5] +
                           ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                            (int)(short)(ushort)param_3[4] -
                           (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)param_3[3])) -
                          (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)param_3[6]) + 0x40) >> 7];
      param_1[5] = (&DAT_0045d888)
                   [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)param_3[6] +
                           ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                            (int)(short)(ushort)param_3[5] -
                           (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)param_3[4])) -
                          (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)param_3[7]) + 0x40) >> 7];
      param_1[6] = (&DAT_0045d888)
                   [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)param_3[7] +
                           ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                            (int)(short)(ushort)param_3[6] -
                           (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)param_3[5])) -
                          (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)param_3[8]) + 0x40) >> 7];
      pbVar3 = param_3 + 7;
      pbVar1 = param_3 + 6;
      pbVar2 = param_3 + 8;
      pbVar4 = param_3 + 9;
      param_3 = param_3 + param_4;
      param_1[7] = (&DAT_0045d888)
                   [(int)((((uint)(byte)(&DAT_005827ab)[iVar5] * (uint)*pbVar2 +
                           ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar5] *
                            (int)(short)(ushort)*pbVar3 -
                           (uint)(byte)(&DAT_005827a9)[iVar5] * (uint)*pbVar1)) -
                          (uint)(byte)(&DAT_005827ac)[iVar5] * (uint)*pbVar4) + 0x40) >> 7];
      param_1 = param_1 + param_2;
    } while (param_5 != iVar6);
  }
  return;
}
