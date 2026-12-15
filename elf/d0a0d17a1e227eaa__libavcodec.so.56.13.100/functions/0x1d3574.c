// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a92、DAT_00448a91，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3574
// 地址：0x1d3574
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d3574(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  short *psVar5;
  byte *pbVar6;

  iVar1 = (param_5 + -1) * 4;
  if ((0 < param_4) && (0 < param_7)) {
    iVar4 = 0;
    pbVar6 = (byte *)(param_2 + param_7 + -1);
    do {
      psVar5 = (short *)(param_1 + -2);
      pbVar3 = (byte *)(param_2 + -1);
      do {
        pbVar2 = pbVar3 + 1;
        psVar5 = psVar5 + 1;
        *psVar5 = (short)(char)(&DAT_00448a92)[iVar1] * (ushort)pbVar3[2] +
                  (short)(char)(&DAT_00448a91)[iVar1] * (ushort)*pbVar2 +
                  (short)(char)(&DAT_00448a93)[iVar1] * (ushort)pbVar3[3] +
                  (short)(char)(&DAT_00448a90)[iVar1] * (ushort)*pbVar3;
        pbVar3 = pbVar2;
      } while (pbVar6 != pbVar2);
      iVar4 = iVar4 + 1;
      param_2 = param_2 + param_3;
      param_1 = param_1 + 0x80;
      pbVar6 = pbVar6 + param_3;
    } while (param_4 != iVar4);
  }
  return;
}
