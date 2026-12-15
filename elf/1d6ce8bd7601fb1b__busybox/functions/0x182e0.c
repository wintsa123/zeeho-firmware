// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_000182e0
// 地址：0x182e0
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_000182e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;

  dVar1 = (double)CONCAT44(param_2,param_1);
  dVar2 = dVar1 * dVar1;
  dVar3 = 1.0 - dVar2 * 0.5;
  return ((((dVar2 * 2.480158728947673e-05 - 0.001388888888887411) * dVar2 + 0.0416666666666666) *
           dVar2 + ((dVar2 * -1.1359647557788195e-11 + 2.087572321298175e-09) * dVar2 -
                   2.7557314351390663e-07) * dVar2 * dVar2 * dVar2 * dVar2) * dVar2 -
         dVar1 * (double)CONCAT44(param_4,param_3)) + ((1.0 - dVar3) - dVar2 * 0.5) + dVar3;
}
