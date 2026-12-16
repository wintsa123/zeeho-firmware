// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00080ff8，根据条件分支处理，返回处理结果。
// 名称：FUN_00077e44
// 地址：0x77e44
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00077e44(int param_1,int param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;

  if (param_1 == 0 || (param_3 == 0 || param_2 == 0)) {
    return (void *)0x0;
  }
  pvVar1 = operator_new(0x14);
  FUN_00080ff8(pvVar1,param_1,param_2,param_3,param_4);
  return pvVar1;
}
