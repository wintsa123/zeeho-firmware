// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0023de58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0023e2cc
// 地址：0x23e2cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023e2cc(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  short *psVar3;
  short *psVar2;
  short *psVar4;
  undefined2 uStack_42;
  undefined2 local_40 [22];

  if (0 < param_5) {
    psVar4 = (short *)(param_4 + -2);
    puVar1 = &uStack_42;
    psVar2 = param_3;
    do {
      psVar3 = psVar2 + 1;
      psVar4 = psVar4 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = (short)((int)*psVar4 + (int)*psVar2 >> 1);
      psVar2 = psVar3;
    } while (param_3 + param_5 != psVar3);
  }
  FUN_0023de58(param_1,local_40,param_5 >> 1);
  FUN_0023de58(param_2,param_3,param_5 >> 1);
  return;
}
