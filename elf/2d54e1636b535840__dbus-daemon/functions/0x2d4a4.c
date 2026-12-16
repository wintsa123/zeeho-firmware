// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d480、FUN_000299e8、FUN_00039764、FUN_0002b334、FUN_0002b244，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_0002d4a4
// 地址：0x2d4a4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d4a4(int param_1)

{
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f)) {
    FUN_0002d480();
  }
  if (*(code **)(param_1 + 0x34) != (code *)0x0) {
    (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x30));
  }
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x3c));
  }
  FUN_000299e8(*(undefined4 *)(param_1 + 0xc));
  FUN_00039764(*(undefined4 *)(param_1 + 0x10));
  FUN_0002b334(*(undefined4 *)(param_1 + 0x20),0,0,0,0);
  FUN_0002b244(*(undefined4 *)(param_1 + 0x20));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x24));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  FUN_00023a6c();
  return;
}
