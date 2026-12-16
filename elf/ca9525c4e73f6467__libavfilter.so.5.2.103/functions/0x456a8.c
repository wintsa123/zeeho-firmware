// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000456a8
// 地址：0x456a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000456a8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar9;
  double dVar8;
  double dVar10;

  dVar10 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar5 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar2 = (byte *)(param_1 + -1);
      pbVar4 = (byte *)(param_3 + -1);
      pcVar3 = (char *)(param_5 + -1);
      do {
        pbVar2 = pbVar2 + 1;
        uVar1 = (uint)*pbVar2;
        pbVar4 = pbVar4 + 1;
        fVar6 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorUnsignedToFloat((uint)*pbVar4,(byte)(in_fpscr >> 0x16) & 3);
        fVar7 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = dVar8 + (double)((fVar6 / fVar9) * 255.0 - fVar7) * dVar10;
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (0.0 < dVar8) * (char)(longlong)dVar8;
      } while (pbVar5 != pbVar2);
      param_8 = param_8 + 1;
      param_5 = param_5 + param_6;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      pbVar5 = pbVar5 + param_2;
    } while (param_9 != param_8);
  }
  return;
}
