// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、exp、SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077c34
// 地址：0x77c34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00077c34(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                short *param_5,int param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  short *psVar3;
  short *psVar2;
  short *psVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;

  param_4 = param_4 << 10;
  if (0 < param_8) {
    psVar4 = (short *)(param_6 + -2);
    psVar2 = param_5;
    do {
      psVar3 = psVar2 + 1;
      psVar4 = psVar4 + 1;
      param_4 = (int)*psVar2 * (int)*psVar4 + param_4;
      psVar2 = psVar3;
    } while (param_5 + param_8 != psVar3);
  }
  dVar6 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  dVar6 = exp(dVar6 * 1.3724476653301989e-08);
  dVar5 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = (*(code *)*param_1)(param_3,param_3,param_7);
  dVar7 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return ((int)(longlong)((dVar5 * dVar6) / SQRT(dVar7)) << 4) >> 0x10;
}
