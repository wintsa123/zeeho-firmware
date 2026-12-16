// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_00009138，根据条件分支处理，返回处理结果。
// 名称：FUN_0000d868
// 地址：0xd868
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000d868(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;

  software_interrupt(0);
  if (param_2 < 0xfffff001) {
    return param_2;
  }
  piVar1 = (int *)FUN_00009138(-param_2,param_3,param_4,param_5);
  *piVar1 = -param_2;
  return 0xffffffff;
}
