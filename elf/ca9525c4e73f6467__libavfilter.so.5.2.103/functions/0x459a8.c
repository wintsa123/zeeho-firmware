// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000459a8
// 地址：0x459a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000459a8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;

  dVar7 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar2 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar1 = (byte *)(param_1 + -1);
      pbVar4 = (byte *)(param_3 + -1);
      pcVar3 = (char *)(param_5 + -1);
      do {
        pbVar1 = pbVar1 + 1;
        pbVar4 = pbVar4 + 1;
        dVar5 = (double)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar6 = (double)VectorSignedToFloat((uint)*pbVar4 -
                                            (uint)((int)(short)(ushort)*pbVar1 *
                                                   (int)(short)(ushort)*pbVar4 * 2) / 0xff,
                                            (byte)(in_fpscr >> 0x16) & 3);
        dVar5 = dVar5 + dVar6 * dVar7;
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (0.0 < dVar5) * (char)(longlong)dVar5;
      } while (pbVar2 != pbVar1);
      param_8 = param_8 + 1;
      param_1 = param_1 + param_2;
      param_5 = param_5 + param_6;
      param_3 = param_3 + param_4;
      pbVar2 = pbVar2 + param_2;
    } while (param_9 != param_8);
  }
  return;
}
