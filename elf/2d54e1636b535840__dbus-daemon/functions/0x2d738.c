// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d43c、FUN_0002d444，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d738
// 地址：0x2d738
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002d738(int param_1,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_0002d43c();
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_0002d444(param_1);
  return *(int *)(param_1 + 8) != 0;
}
