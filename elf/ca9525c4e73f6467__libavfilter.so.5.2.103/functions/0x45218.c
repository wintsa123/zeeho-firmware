// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045218
// 地址：0x45218
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00045218(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  double dVar8;

  dVar8 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar5 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar2 = (byte *)(param_1 + -1);
      pbVar4 = (byte *)(param_3 + -1);
      pcVar3 = (char *)(param_5 + -1);
      do {
        pbVar2 = pbVar2 + 1;
        bVar1 = *pbVar2;
        pbVar4 = pbVar4 + 1;
        dVar6 = (double)VectorSignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorSignedToFloat((uint)((int)(short)(ushort)*pbVar4 *
                                                  (int)(short)(ushort)bVar1) / 0xff - (uint)bVar1,
                                            (byte)(in_fpscr >> 0x16) & 3);
        dVar6 = dVar6 + dVar7 * dVar8;
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (0.0 < dVar6) * (char)(longlong)dVar6;
      } while (pbVar5 != pbVar2);
      param_8 = param_8 + 1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      pbVar5 = pbVar5 + param_2;
    } while (param_9 != param_8);
  }
  return;
}
