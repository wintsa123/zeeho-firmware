// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003cb32c
// 地址：0x3cb32c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003cb32c(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;

  pbVar4 = param_3 + 0x20;
  do {
    pcVar3 = (char *)(param_1 + -1);
    pbVar2 = param_3;
    do {
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = bVar1 + (char)((int)(param_6 * ((uint)*pbVar2 - (uint)bVar1) + 8) >> 4);
    } while (pbVar4 != pbVar2);
    param_5 = param_5 + -1;
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    pbVar4 = pbVar4 + param_4;
  } while (param_5 != 0);
  return;
}
