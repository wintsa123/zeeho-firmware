// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0x18 处的函数指针间接调用。
// 名称：FUN_000155fa
// 地址：0x155fa
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_000155fa(int *param_1)

{
  undefined4 uVar1;

  if ((param_1[0x7f] == -1) && ((**(code **)(*param_1 + 0x18))(param_1), param_1[0x7f] == -1)) {
    param_1[0x7f] = 0;
  }
  uVar1 = (**(code **)(*(int *)param_1[param_1[0x7f] + 2] + 8))(param_1[param_1[0x7f] + 2]);
  return uVar1;
}
