// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bef80
// 地址：0xbef80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bef80(int param_1,int param_2,short *param_3,int param_4,int param_5,int param_6)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;

  if (0 < param_6) {
    psVar4 = (short *)(param_1 + -2);
    psVar1 = (short *)(param_4 + -2);
    psVar5 = (short *)(param_2 + -2);
    psVar6 = (short *)(param_5 + -2);
    psVar2 = param_3;
    do {
      psVar5 = psVar5 + 1;
      psVar4 = psVar4 + 1;
      psVar1 = psVar1 + 1;
      psVar6 = psVar6 + 1;
      psVar3 = psVar2 + 1;
      *psVar2 = *psVar2 - (short)(((*psVar1 * 9 + (*psVar5 * 9 - (int)*psVar4)) - (int)*psVar6) +
                                  0x10 >> 5);
      psVar2 = psVar3;
    } while (param_3 + param_6 != psVar3);
  }
  return;
}
