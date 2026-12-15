// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000445f4
// 地址：0x445f4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000445f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x44) + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x44) + 0x10))(param_1,param_2);
  }
  return uVar1;
}
