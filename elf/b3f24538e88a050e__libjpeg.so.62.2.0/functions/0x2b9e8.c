// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：FUN_0002b9e8
// 地址：0x2b9e8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0002b9e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 + 0x1b0) + 4))(param_1,0,0,0,param_2,param_3,param_4);
  return;
}
