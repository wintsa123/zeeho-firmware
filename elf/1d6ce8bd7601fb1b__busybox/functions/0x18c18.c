// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00018c18
// 地址：0x18c18
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_00018c18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;

  dVar1 = (double)CONCAT44(param_2,param_1);
  dVar3 = dVar1 * dVar1;
  dVar2 = (dVar3 * 2.7557313707070068e-06 - 0.0001984126982985795) * dVar3 + 0.00833333333332249 +
          dVar3 * dVar3 * dVar3 * (dVar3 * 1.58969099521155e-10 - 2.5050760253406863e-08);
  dVar4 = dVar1 * dVar3;
  if (param_5 == 0) {
    dVar1 = dVar1 + (dVar3 * dVar2 - 0.16666666666666632) * dVar4;
  }
  else {
    dVar1 = dVar1 - ((((double)CONCAT44(param_4,param_3) * 0.5 - dVar2 * dVar4) * dVar3 -
                     (double)CONCAT44(param_4,param_3)) - dVar4 * -0.16666666666666632);
  }
  return dVar1;
}
