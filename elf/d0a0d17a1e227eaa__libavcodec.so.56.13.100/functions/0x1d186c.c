// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a66、DAT_00448a67，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d186c
// 地址：0x1d186c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d186c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  short *psVar4;
  byte *pbVar5;
  int iVar6;

  iVar1 = (param_5 + -1) * 0x10;
  if ((0 < param_4) && (0 < param_7)) {
    iVar6 = 0;
    pbVar5 = (byte *)(param_2 + param_7 + -1);
    do {
      psVar4 = (short *)(param_1 + -2);
      pbVar3 = (byte *)(param_2 + -1);
      do {
        pbVar2 = pbVar3 + 1;
        psVar4 = psVar4 + 1;
        *psVar4 = (short)(char)(&DAT_00448a66)[iVar1] * (ushort)pbVar3[4] +
                  (short)(char)(&DAT_00448a67)[iVar1] * (ushort)pbVar3[5] +
                  (short)(char)(&DAT_00448a64)[iVar1] * (ushort)pbVar3[2] +
                  (short)(char)(&DAT_00448a65)[iVar1] * (ushort)pbVar3[3] +
                  (short)(char)(&DAT_00448a62)[iVar1] * (ushort)*pbVar3 +
                  (short)(char)(&DAT_00448a63)[iVar1] * (ushort)*pbVar2 +
                  (short)(char)(&DAT_00448a60)[iVar1] * (ushort)pbVar3[-2] +
                  (short)(char)(&DAT_00448a61)[iVar1] * (ushort)pbVar3[-1];
        pbVar3 = pbVar2;
      } while (pbVar5 != pbVar2);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 0x80;
      param_2 = param_2 + param_3;
      pbVar5 = pbVar5 + param_3;
    } while (param_4 != iVar6);
  }
  return;
}
