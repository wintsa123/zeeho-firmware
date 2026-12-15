// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00094010
// 地址：0x94010
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00094010(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 8))(param_1,param_2,param_3,param_4);
  return uVar1;
}
