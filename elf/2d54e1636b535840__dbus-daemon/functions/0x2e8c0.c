// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e8c0
// 地址：0x2e8c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e8c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  return;
}
