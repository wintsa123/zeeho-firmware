// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094da0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00094d5e
// 地址：0x94d5e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00094d5e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x44) + 0x20) == 0) {
    uVar1 = FUN_00094da0(param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x44) + 0x20))(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}
