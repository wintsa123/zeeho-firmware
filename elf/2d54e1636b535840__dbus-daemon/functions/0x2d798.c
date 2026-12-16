// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d43c、FUN_0002d444，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d798
// 地址：0x2d798
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d798(int param_1,uint param_2,undefined4 param_3)

{
  if ((param_2 & 3) == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return;
  }
  FUN_0002d43c();
  (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1,param_2,param_3);
  FUN_0002d444(param_1);
  return;
}
